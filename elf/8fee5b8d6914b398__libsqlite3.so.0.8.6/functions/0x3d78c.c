// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0002e81c、FUN_0003d34c、FUN_0002e7fc、ANY、FUN_0002e83c，使用字符串 "SCAN"，并访问全局量 LAB_0003d8c8，根据条件分支处理。
// 名称：FUN_0003d78c
// 地址：0x3d78c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0003d78c(undefined4 *param_1,int param_2,byte *param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,ushort param_7)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  char *local_b4;
  char *local_b0;
  undefined4 local_a8;
  undefined1 *local_a4;
  undefined1 *local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined2 local_90;
  undefined1 auStack_8c [104];

  iVar9 = *param_4;
  uVar13 = *(uint *)(iVar9 + 0x24);
  if (((uVar13 & 0x2000) != 0) || ((int)((uint)param_7 << 0x1a) < 0)) {
    return 0;
  }
  uVar3 = param_1[0x69];
  uVar10 = (uint)*param_3;
  uVar12 = param_1[2];
  local_a8 = *param_1;
  if (((uVar13 & 0x30) == 0) &&
     ((((uVar13 & 0x400) != 0 || (*(short *)(iVar9 + 0x18) == 0)) &&
      (uVar6 = param_7 & 3, (param_7 & 3) == 0)))) {
    local_90 = (undefined2)uVar6;
    pcVar4 = "SCAN";
    local_9c = uVar6;
  }
  else {
    uVar6 = 1;
    pcVar4 = "SEARCH";
    local_9c = 0;
    local_90 = 0;
  }
  local_94 = 1000000000;
  local_98 = 100;
  local_a4 = auStack_8c;
  local_a0 = local_a4;
  FUN_0002e81c(&local_a8,pcVar4);
  iVar7 = uVar10 * 0x48 + param_2;
  if (*(int *)(iVar7 + 0x1c) == 0) {
    FUN_0003d34c(&local_a8," TABLE %s",*(undefined4 *)(iVar7 + 0x10));
  }
  else {
    FUN_0003d34c(&local_a8," SUBQUERY %d",*(undefined1 *)(iVar7 + 0x30));
  }
  if (*(int *)(uVar10 * 0x48 + param_2 + 0x14) != 0) {
    FUN_0003d34c(&local_a8," AS %s");
  }
  if ((uVar13 & 0x500) == 0) {
    puVar11 = *(undefined4 **)(iVar9 + 0x20);
    if (((int)((uint)*(byte *)(*(int *)(uVar10 * 0x48 + param_2 + 0x18) + 0x2a) << 0x1a) < 0) &&
       ((*(byte *)((int)puVar11 + 0x37) & 3) == 2)) {
      if (uVar6 == 0) goto LAB_0003d8c8;
      pcVar4 = "PRIMARY KEY";
    }
    else if ((uVar13 & 0x20000) == 0) {
      if ((uVar13 & 0x4000) == 0) {
        if ((uVar13 & 0x40) == 0) {
          pcVar4 = "INDEX %s";
        }
        else {
          pcVar4 = "COVERING INDEX %s";
        }
      }
      else {
        pcVar4 = "AUTOMATIC COVERING INDEX";
      }
    }
    else {
      pcVar4 = "AUTOMATIC PARTIAL COVERING INDEX";
    }
    FUN_0002e7fc(&local_a8," USING ",7);
    FUN_0003d34c(&local_a8,pcVar4,*puVar11);
    uVar13 = (uint)*(ushort *)(iVar9 + 0x18);
    iVar7 = *(int *)(iVar9 + 0x20);
    if (uVar13 == 0) {
      if ((*(uint *)(iVar9 + 0x24) & 0x30) == 0) goto LAB_0003d8c8;
      FUN_0002e7fc(&local_a8,&DAT_0007fba8,2);
    }
    else {
      uVar1 = *(ushort *)(iVar9 + 0x2a);
      FUN_0002e7fc(&local_a8,&DAT_0007fba8,2);
      local_b4 = "<expr>";
      uVar10 = 0;
      local_b0 = "rowid";
      do {
        iVar8 = (int)*(short *)(*(int *)(iVar7 + 4) + uVar10 * 2);
        if (iVar8 == -2) {
          pcVar4 = local_b4;
        }
        else if (iVar8 == -1) {
          pcVar4 = local_b0;
        }
        else {
          pcVar4 = *(char **)(*(int *)(*(int *)(iVar7 + 0xc) + 4) + iVar8 * 0x10);
        }
        if (uVar10 != 0) {
          FUN_0002e7fc(&local_a8," AND ",5);
        }
        if ((int)uVar10 < (int)(uint)uVar1) {
          pcVar5 = "ANY(%s)";
        }
        else {
          pcVar5 = "%s=?";
        }
        uVar10 = uVar10 + 1;
        FUN_0003d34c(&local_a8,pcVar5,pcVar4);
      } while (uVar10 != uVar13);
    }
    iVar8 = *(int *)(iVar9 + 0x24);
    uVar10 = uVar13;
    if (iVar8 << 0x1a < 0) {
      FUN_0002e83c(&local_a8,iVar7,*(undefined2 *)(iVar9 + 0x1a),uVar13,uVar13,&DAT_0007fb74);
      iVar8 = *(int *)(iVar9 + 0x24);
      uVar10 = 1;
    }
    if (iVar8 << 0x1b < 0) {
      FUN_0002e83c(&local_a8,iVar7,*(undefined2 *)(iVar9 + 0x1c),uVar13,uVar10,"<");
    }
    FUN_0002e7fc(&local_a8,")",1);
  }
  else if (((uVar13 & 0x100) == 0) || ((uVar13 & 0xf) == 0)) {
    if ((uVar13 & 0x400) != 0) {
      FUN_0003d34c(&local_a8," VIRTUAL TABLE INDEX %d:%s",*(undefined4 *)(iVar9 + 0x18),
                   *(undefined4 *)(iVar9 + 0x20));
    }
  }
  else {
    if ((uVar13 & 5) == 0) {
      if ((uVar13 & 0x30) == 0x30) {
        pcVar4 = ">? AND rowid<";
      }
      else if ((uVar13 & 0x20) == 0) {
        pcVar4 = "<";
      }
      else {
        pcVar4 = ">";
      }
    }
    else {
      pcVar4 = "=";
    }
    FUN_0003d34c(&local_a8," USING INTEGER PRIMARY KEY (rowid%s?)",pcVar4);
  }
LAB_0003d8c8:
  uVar2 = FUN_0001d784(&local_a8);
  uVar3 = FUN_0002cf84(uVar12,0xa2,uVar3,param_5,param_6);
  FUN_000274a4(uVar12,uVar3,uVar2,0xffffffff);
  return uVar3;
}
