// 功能：实现 curl_easy_duphandle：处理相关业务逻辑；调用 memcpy、FUN_00036100、memset、FUN_00040554、FUN_000405a8，操作全局量 DAT_00075880、LAB_000245ea，根据条件分支处理，包含循环遍历。
// 名称：curl_easy_duphandle
// 地址：0x24578
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 *
curl_easy_duphandle(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  puVar3 = (undefined4 *)(*DAT_00075880)(1,0xc78,param_3,DAT_00075880,param_4);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar3[0x11c] = *(undefined4 *)(param_1 + 0x470);
  puVar7 = (undefined4 *)(param_1 + 0x4a8);
  memcpy(puVar3 + 0x46,(void *)(param_1 + 0x118),0x568);
  FUN_00036100(puVar3 + 0x82);
  memset(puVar3 + 299,0,0x13c);
  puVar6 = puVar3 + 299;
  do {
    puVar7 = puVar7 + 1;
    iVar4 = FUN_00040554(puVar6,*puVar7);
    if (iVar4 != 0) {
      uVar5 = puVar3[0x66];
      goto LAB_000245ea;
    }
    puVar6 = puVar6 + 1;
  } while ((undefined4 *)(param_1 + 0x5dc) != puVar7);
  puVar3[0x17a] = 0;
  puVar3[0x17b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar3[0x17c] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar3[0x17d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar3[0x17e] = 0;
  puVar3[0x17f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar3[0x180] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar3[0x181] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7 = puVar3 + 0x17a;
  puVar6 = (undefined4 *)(param_1 + 0x5e8);
  do {
    puVar8 = puVar6 + 1;
    iVar4 = FUN_000405a8(puVar7,*puVar6);
    if (iVar4 != 0) goto LAB_000247ea;
    puVar7 = puVar7 + 1;
    puVar6 = puVar8;
  } while (puVar8 != (undefined4 *)(param_1 + 0x608));
  if ((*(int *)(param_1 + 0x148) != 0 || *(int *)(param_1 + 0x14c) != 0) &&
     (iVar4 = *(int *)(param_1 + 0x5e4), iVar4 != 0)) {
    uVar5 = FUN_00050654();
    iVar4 = FUN_00046638(iVar4,uVar5);
    puVar3[0x179] = iVar4;
    if (iVar4 == 0) {
LAB_000247ea:
      uVar5 = puVar3[0x66];
      goto LAB_000245ea;
    }
    puVar3[0x50] = iVar4;
  }
  iVar4 = FUN_000365f0(puVar3,puVar3 + 0x82,param_1 + 0x208);
  if (*(int *)(param_1 + 0x37c) != 0) {
    puVar3[0x2bf] = puVar3[0xdf];
  }
  if (iVar4 == 0) {
    FUN_00023ba0(puVar3 + 0x1f2,0x19000);
    uVar5 = *(undefined4 *)(param_1 + 0x6c4);
    iVar4 = *(int *)(param_1 + 0x680);
    puVar3[0x1ee] = 0;
    puVar3[0x1f1] = 0xffffffff;
    bVar1 = *(byte *)(param_1 + 0x7b4);
    puVar3[0x1b1] = uVar5;
    *(byte *)(puVar3 + 0x1ed) = *(byte *)(puVar3 + 0x1ed) & 0xfe | bVar1 & 1;
    if (iVar4 != 0) {
      iVar4 = FUN_00020300(param_1,*(undefined4 *)(iVar4 + 0x400),puVar3[0x1a0],
                           (*(byte *)(param_1 + 0x673) & 0xf) >> 3);
      puVar3[0x1a0] = iVar4;
      if (iVar4 == 0) goto LAB_000247e4;
    }
    if (*(int *)(param_1 + 0x198) != 0) {
      iVar4 = FUN_00042f20();
      puVar3[0x66] = iVar4;
      uVar5 = 0;
      if (iVar4 == 0) goto LAB_000245ea;
    }
    if (*(int *)(param_1 + 0xaf4) != 0) {
      iVar4 = (*DAT_0007587c)();
      puVar3[0x2bd] = iVar4;
      if (iVar4 == 0) goto LAB_000247e4;
      *(byte *)((int)puVar3 + 0xb9a) = *(byte *)((int)puVar3 + 0xb9a) | 1;
    }
    if (*(int *)(param_1 + 0xaf8) != 0) {
      iVar4 = (*DAT_0007587c)();
      puVar3[0x2be] = iVar4;
      if (iVar4 == 0) goto LAB_000247e4;
      *(byte *)((int)puVar3 + 0xb9a) = *(byte *)((int)puVar3 + 0xb9a) | 2;
    }
    if ((puVar3[0x154] == 0) || (iVar4 = thunk_FUN_00053290(puVar3), iVar4 == 0)) {
      if (*(int *)(param_1 + 0x688) != 0) {
        iVar4 = FUN_00018574();
        puVar3[0x1a2] = iVar4;
        if (iVar4 == 0) goto LAB_000247e4;
        if (puVar3[0x16f] != 0) {
          FUN_000185a4();
        }
      }
      if (*(int *)(param_1 + 0x684) != 0) {
        iVar4 = FUN_0002cae4();
        puVar3[0x1a1] = iVar4;
        if (iVar4 == 0) goto LAB_000247e4;
        if (puVar3[0x170] != 0) {
          FUN_0002d22c(puVar3,iVar4);
          iVar4 = puVar3[0x1a1];
        }
        FUN_0002d234(puVar3,iVar4);
      }
      iVar4 = FUN_00018ef8(puVar3,puVar3 + 0x230,*(undefined4 *)(param_1 + 0x8c0));
      if (iVar4 == 0) {
        FUN_0002a908(puVar3);
        *puVar3 = 0xc0dedbad;
        return puVar3;
      }
    }
  }
LAB_000247e4:
  uVar5 = puVar3[0x66];
LAB_000245ea:
  curl_slist_free_all(uVar5);
  puVar3[0x66] = 0;
  (*DAT_00075874)(puVar3[0x1f6]);
  puVar3[0x1f6] = 0;
  FUN_00023bac(puVar3 + 0x1f2);
  (*DAT_00075874)(puVar3[0x2bd]);
  pcVar2 = DAT_00075874;
  puVar3[0x2bd] = 0;
  (*pcVar2)(puVar3[0x2be]);
  puVar3[0x2be] = 0;
  FUN_00018684(puVar3 + 0x1a2);
  FUN_0002cb0c(puVar3 + 0x1a1);
  FUN_0004b8e8(puVar3);
  (*DAT_00075874)(puVar3);
  return (undefined4 *)0x0;
}
