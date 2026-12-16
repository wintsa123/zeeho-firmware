// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000851ec、FUN_000976be、FUN_00080d1c、FUN_000985a2、FUN_00098558，使用字符串 "/proc"，并访问全局量 LAB_0001cd66，根据条件分支处理。
// 名称：FUN_0001cd28
// 地址：0x1cd28
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001cd28(undefined4 *param_1,uint param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 *puVar9;
  char *local_458;
  undefined1 auStack_454 [52];
  undefined1 auStack_420 [24];
  undefined4 local_408;
  undefined4 local_404;

  if (param_1 == (undefined4 *)0x0) {
    uVar2 = FUN_000851ec();
    param_1 = (undefined4 *)FUN_000976be(0xa8);
    uVar3 = FUN_00080d1c("/proc");
    *param_1 = uVar3;
    while( true ) {
      uVar2 = uVar2 >> 1;
      if (uVar2 == 0) break;
      *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
    }
    *(char *)((int)param_1 + 9) = *(char *)(param_1 + 2) + -10;
  }
LAB_0001cd66:
  do {
    do {
      if (param_1[1] == 0) {
LAB_0001cd7a:
        iVar4 = FUN_000985a2(*param_1);
        if (iVar4 == 0) {
          FUN_00098558(*param_1);
          if (param_1[1] != 0) {
            FUN_00098558();
          }
          FUN_0008603c(param_1[3]);
          FUN_0008603c(param_1[4]);
          FUN_0008603c(param_1);
          return (undefined4 *)0x0;
        }
      }
      else {
        iVar4 = FUN_000985a2();
        if (iVar4 == 0) {
          FUN_00098558(param_1[1]);
          param_1[1] = 0;
          goto LAB_0001cd7a;
        }
      }
      uVar3 = FUN_00096e28(iVar4 + 0x13,0,10);
      piVar5 = (int *)FUN_000986b4();
    } while (*piVar5 != 0);
    if (((int)(param_2 << 9) < 0) && (param_1[1] == 0)) {
      FUN_0009d060(auStack_454,"/proc/%u/task",uVar3);
      uVar6 = FUN_0009856e(auStack_454);
      param_1[1] = uVar6;
      param_1[5] = uVar3;
      goto LAB_0001cd66;
    }
    FUN_0008b6e8(param_1 + 6,0,0x90);
    param_1[0xb] = uVar3;
    if ((param_2 & 0xfffffffe) == 0) {
      return param_1;
    }
    if (param_1[1] == 0) {
      iVar4 = FUN_0009d060(auStack_454,"/proc/%u/",uVar3);
    }
    else {
      iVar4 = FUN_0009d060(auStack_454,"/proc/%u/task/%u/",param_1[5],uVar3);
    }
    puVar9 = auStack_454 + iVar4;
    if ((int)(param_2 << 0x1b) < 0) {
      iVar4 = FUN_0009c2f6(auStack_454,auStack_420);
      if (iVar4 != 0) goto LAB_0001cd66;
      param_1[0xf] = local_408;
      param_1[0x10] = local_404;
    }
    if ((param_2 & 0x1c7e2e) == 0) goto LAB_0001cf48;
    FUN_0008b908(puVar9,"stat");
    iVar4 = FUN_0008fda0(auStack_454,auStack_420);
  } while (iVar4 < 0);
  local_458 = (char *)FUN_0008bab0(auStack_420,0x29);
  *local_458 = '\0';
  iVar4 = FUN_0008b864(auStack_420,0x28);
  FUN_000907ae(param_1 + 0x25,iVar4 + 1,0x10);
  pcVar1 = local_458 + 2;
  local_458 = local_458 + 4;
  *(char *)(param_1 + 0x24) = *pcVar1;
  uVar6 = FUN_0008fb5e(&local_458);
  param_1[0xc] = uVar6;
  uVar6 = FUN_0008fb5e(&local_458);
  param_1[0xd] = uVar6;
  uVar6 = FUN_0008fb5e(&local_458);
  param_1[0xe] = uVar6;
  uVar2 = FUN_0008fb5e(&local_458);
  param_1[0x14] = (uVar2 & 0xfffff) >> 8;
  param_1[0x15] = uVar2 & 0xff | (int)uVar2 >> 0xc & 0xfff00U;
  local_458 = (char *)FUN_0008fb50(local_458,6);
  uVar6 = FUN_0008fb5e(&local_458);
  param_1[9] = uVar6;
  uVar6 = FUN_0008fb5e(&local_458);
  param_1[8] = uVar6;
  local_458 = (char *)FUN_0008fb50(local_458,3);
  if (*local_458 == '-') {
    local_458 = local_458 + 1;
    iVar4 = FUN_0008fb5e(&local_458);
    iVar4 = -iVar4;
  }
  else {
    iVar4 = FUN_0008fb5e(&local_458);
  }
  local_458 = (char *)FUN_0008fb50(local_458,2);
  uVar6 = FUN_0008fb5e(&local_458);
  param_1[10] = uVar6;
  uVar2 = FUN_0008fb5e(&local_458);
  param_1[6] = uVar2 >> 10;
  iVar7 = FUN_0008fb5e(&local_458);
  param_1[7] = iVar7 << (uint)*(byte *)((int)param_1 + 9);
  local_458 = (char *)FUN_0008fb50(local_458,0xe);
  uVar6 = FUN_0008fb5e(&local_458);
  param_1[0x29] = uVar6;
  *(undefined1 *)((int)param_1 + 0x91) = 0x20;
  *(undefined1 *)((int)param_1 + 0x92) = 0x20;
  param_1[0x13] = iVar4;
  if ((param_1[6] == 0) && (*(char *)(param_1 + 0x24) != 'Z')) {
    *(undefined1 *)((int)param_1 + 0x91) = 0x57;
    iVar7 = 2;
  }
  else {
    iVar7 = 1;
  }
  if (iVar4 != 0) {
    if (iVar4 < 0) {
      uVar8 = 0x3c;
    }
    else {
      uVar8 = 0x4e;
    }
    *(undefined1 *)((int)param_1 + iVar7 + 0x90) = uVar8;
  }
LAB_0001cf48:
  if ((int)(param_2 << 0x10) < 0) {
    FUN_0001cabc(uVar3,param_1 + 0x16,0);
  }
  if ((int)(param_2 << 10) < 0) {
    FUN_0008b908(puVar9,"status");
    iVar4 = FUN_000804c4(auStack_454);
    if (iVar4 != 0) {
      do {
        while( true ) {
          iVar7 = FUN_0009c6cc(auStack_420,0x400,iVar4);
          if (iVar7 == 0) goto LAB_0001d00e;
          iVar7 = FUN_00097a30(auStack_420,&DAT_000a609c);
          if (iVar7 == 0) break;
          uVar3 = FUN_000976f2();
          FUN_0009d07a(uVar3,&LAB_000aca14,param_1 + 0x11);
        }
        iVar7 = FUN_00097a30(auStack_420,&DAT_000a60a1);
      } while (iVar7 == 0);
      uVar3 = FUN_000976f2();
      FUN_0009d07a(uVar3,&LAB_000aca14,param_1 + 0x12);
LAB_0001d00e:
      FUN_0009c61e(iVar4);
    }
  }
  if ((int)(param_2 << 0x17) < 0) {
    FUN_0008b908(puVar9,"exe");
    FUN_0008603c(param_1[4]);
    uVar3 = FUN_000975d8(auStack_454);
    param_1[4] = uVar3;
  }
  if ((param_2 & 0x10080) != 0) {
    FUN_0008603c(param_1[3]);
    param_1[3] = 0;
    FUN_0008b908(puVar9,"cmdline");
    iVar4 = FUN_0008fda0(auStack_454,auStack_420);
    if (0 < iVar4) {
      if ((param_2 & 0x10000) == 0) {
        *(undefined2 *)((int)param_1 + 10) = 0;
        uVar3 = FUN_00097514(auStack_420);
      }
      else {
        *(short *)((int)param_1 + 10) = (short)iVar4;
        uVar3 = FUN_00097622(auStack_420,iVar4 + 1);
      }
      param_1[3] = uVar3;
    }
  }
  return param_1;
}
