// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、malloc、FUN_000b3ec4、FUN_000b13c6、FUN_000ab41c，使用字符串 "SAE: password"，并访问全局量 LAB_0002a2e2，根据条件分支处理。
// 名称：FUN_0002a1c0
// 地址：0x2a1c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0002a1c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 size_t param_5)

{
  byte bVar1;
  undefined1 uVar2;
  void *__ptr;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  size_t __n;
  int iVar10;
  uint uVar11;
  uint local_234;
  byte local_225;
  undefined4 local_224;
  undefined4 local_220;
  void *local_21c;
  byte *local_218;
  size_t local_214 [2];
  undefined1 auStack_20c [12];
  undefined1 auStack_200 [68];
  undefined1 auStack_1bc [68];
  undefined1 auStack_178 [68];
  undefined1 auStack_134 [68];
  undefined1 auStack_f0 [67];
  byte bStack_ad;
  undefined4 local_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  uint uStack_98;
  undefined4 local_94;
  uint uStack_90;
  undefined1 auStack_6a [70];

  uVar9 = 0;
  local_224 = 0;
  local_220 = 0;
  memset(auStack_1bc,0,0x42);
  __ptr = malloc(param_5);
  pvVar3 = malloc(param_5);
  if (((__ptr != (void *)0x0) && (pvVar3 != (void *)0x0)) &&
     (iVar4 = FUN_000b3ec4(__ptr,param_5), -1 < iVar4)) {
    __n = *(size_t *)(*(int *)(param_1 + 0x4c) + 0x68);
    iVar4 = FUN_000b13c6(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74),auStack_200,0x42,__n);
    if (((-1 < iVar4) &&
        (iVar4 = FUN_000ab41c(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74),&local_224,&local_220
                             ), -1 < iVar4)) &&
       ((iVar4 = FUN_000b13c6(local_224,auStack_134,0x42,__n), -1 < iVar4 &&
        (iVar4 = FUN_000b13c6(local_220,auStack_f0,0x42,__n), -1 < iVar4)))) {
      FUN_000208e8(2,"SAE: password",param_4,param_5);
      FUN_00029c00(param_2,param_3,auStack_20c);
      local_218 = &local_225;
      local_214[0] = param_5;
      local_214[1] = 1;
      local_21c = pvVar3;
      bVar1 = FUN_000ab3d4(*(undefined4 *)(param_1 + 0x40));
      local_225 = 1;
      uVar11 = 0xffffffff;
      local_234 = 0;
      do {
        if ((bVar1 < local_225) && (uVar9 != 0)) {
LAB_0002a2e2:
          iVar4 = FUN_000b1394(auStack_1bc,__n);
          if (iVar4 == 0) break;
          iVar5 = FUN_000b1966(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),iVar4);
          if ((((iVar5 == 0) ||
               (iVar6 = FUN_000ab670(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),iVar5,iVar5),
               iVar6 < 0)) || (iVar6 = FUN_000b13c6(iVar5,&local_ac,0x42,__n), iVar6 < 0)) ||
             ((iVar6 = FUN_000b14e4(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74),iVar5,iVar5),
              iVar6 < 0 || (iVar6 = FUN_000b13c6(iVar5,auStack_6a,0x42,__n), iVar6 < 0)))) {
            FUN_000204c8(2,"SAE: Could not solve y");
          }
          else {
            uVar2 = FUN_000293f4((byte)auStack_f0[__n + 0x43] & 1 ^ local_234);
            FUN_000293fe(uVar2,&local_ac,auStack_6a,__n,auStack_f0 + __n + 0x44);
            memcpy(&local_ac,auStack_1bc,__n);
            FUN_000208a8(2,"SAE: PWE",&local_ac,__n << 1);
            FUN_000b17e6(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x58),1);
            iVar10 = *(int *)(param_1 + 0x4c);
            uVar7 = FUN_000b1890(*(undefined4 *)(iVar10 + 100),&local_ac);
            iVar6 = *(int *)(param_1 + 0x4c);
            *(undefined4 *)(iVar10 + 0x58) = uVar7;
            if (*(int *)(iVar6 + 0x58) == 0) {
              FUN_000204c8(2,"SAE: Could not generate PWE");
              uVar11 = 0xffffffff;
            }
          }
          goto LAB_0002a200;
        }
        if (200 < local_225) {
          FUN_000204c8(2,"SAE: Failed to derive PWE");
LAB_0002a318:
          if (uVar9 != 0) goto LAB_0002a2e2;
          FUN_000204c8(2,"SAE: Could not generate PWE");
          uVar11 = 0xffffffff;
          goto LAB_0002a1fe;
        }
        FUN_000204c8(2,"SAE: counter = %03u");
        FUN_000293fe(uVar9,__ptr,param_4,param_5,pvVar3);
        iVar4 = FUN_000b12a8(auStack_20c,0xc,2,&local_21c,local_214,&local_ac);
        if (iVar4 < 0) goto LAB_0002a318;
        FUN_000208a8(2,"SAE: pwd-seed",&local_ac,0x20);
        uVar11 = FUN_000b17b6(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100));
        iVar4 = FUN_000b314c(&local_ac,0x20,"SAE Hunting and Pecking",auStack_200,
                             *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68),auStack_178,uVar11);
        if (iVar4 < 0) {
LAB_0002a394:
          uVar11 = 0xffffffff;
        }
        else {
          if ((uVar11 & 7) != 0) {
            FUN_0001f9bc(auStack_178,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68),
                         8 - (uVar11 & 7));
          }
          FUN_000208a8(2,"SAE: pwd-value",auStack_178,
                       *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68));
          iVar4 = *(int *)(*(int *)(param_1 + 0x4c) + 0x68);
          if (iVar4 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_00029c9c(auStack_178,auStack_200,iVar4);
          }
          iVar4 = FUN_000b1394(auStack_178,iVar4);
          if (iVar4 == 0) goto LAB_0002a394;
          iVar6 = FUN_000b1966(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),iVar4);
          FUN_000b13bc(iVar4,1);
          if (iVar6 == 0) goto LAB_0002a394;
          uVar11 = FUN_000ab4a0(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),auStack_134,
                                auStack_f0,iVar6);
          FUN_000b13bc(iVar6,1);
          if (-1 < (int)uVar11) {
            uVar11 = uVar11 & iVar5 >> 0x1f;
          }
        }
        FUN_000293fe(uVar9,auStack_1bc,auStack_178,__n,auStack_1bc);
        uStack_a8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar8 = uStack_90 >> 0x18 & 1;
        local_234 = uVar8 ^ (local_234 ^ uVar8) & uVar9;
        local_ac = 0;
        local_9c = 0;
        local_94 = 0;
        uStack_98 = uStack_a8;
        uStack_90 = uStack_a8;
        if ((int)uVar11 < 0) goto LAB_0002a1fe;
        uVar9 = uVar9 | -uVar11 & 0xff;
        FUN_000204c8(2,"SAE: pwd-seed result %d found=0x%02x",uVar11,uVar9);
        local_225 = local_225 + 1;
      } while( true );
    }
  }
  uVar11 = 0xffffffff;
LAB_0002a1fe:
  iVar5 = 0;
  iVar4 = iVar5;
LAB_0002a200:
  FUN_000202ce(&local_ac,0x84);
  FUN_000b13bc(local_224,0);
  FUN_000b13bc(local_220,0);
  FUN_000b13bc(iVar5,1);
  free(__ptr);
  FUN_000202fa(pvVar3,param_5);
  FUN_000b13bc(iVar4,1);
  return uVar11;
}
