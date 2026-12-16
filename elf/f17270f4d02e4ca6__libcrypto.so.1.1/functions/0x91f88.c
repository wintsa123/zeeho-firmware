// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008ab90、FUN_00091ed8、memset、FUN_00090558、FUN_00091d88，操作全局量 LAB_00091fac、LAB_00092068，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00091f88
// 地址：0x91f88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00091f88(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *__s;
  int iVar14;
  int local_38;
  int local_34;
  int local_2c;

  if (param_4 == 8 && param_5 == 0) {
    if (param_6 == 0) {
      FUN_0008ab90();
      return;
    }
LAB_00091fac:
    FUN_00091ed8(param_1,param_2,param_4 + param_5,param_3,param_4 + param_6);
    if (param_5 + param_6 < 0) {
      memset((void *)(param_1 + (param_6 + param_4 + param_4 + param_5) * 4),0,
             (param_5 + param_6) * -4);
      return;
    }
    return;
  }
  if (param_4 < 0x10) goto LAB_00091fac;
  iVar12 = param_4 >> 1;
  iVar9 = iVar12 + param_5;
  iVar7 = iVar12 * 4;
  iVar14 = param_2 + iVar7;
  iVar8 = iVar7 + param_3;
  iVar13 = iVar12 + param_6;
  iVar4 = FUN_00090558(param_2,iVar14,iVar9);
  iVar5 = FUN_00090558(iVar8,param_3,iVar13,param_6);
  switch(iVar4 * 3 + iVar5) {
  case 2:
    FUN_00091d88(param_7,param_2,iVar14,iVar9,-param_5);
    local_38 = 1;
    FUN_00091d88(param_7 + iVar7,param_3,iVar8,iVar13,-param_6);
    break;
  case 4:
    FUN_00091d88(param_7,param_2,iVar14,iVar9,-param_5);
    FUN_00091d88(param_7 + iVar7,iVar8,param_3,iVar13,param_6);
    local_38 = 0;
    break;
  case -4:
    FUN_00091d88(param_7,iVar14,param_2,iVar9,param_5);
    local_38 = 0;
    FUN_00091d88(iVar7 + param_7,param_3,iVar8,iVar13,-param_6);
    break;
  case -3:
  case -1:
  case 0:
  case 1:
  case 3:
    if ((iVar12 != 8 || param_5 != 0) || (param_6 != 0)) {
      __s = (undefined4 *)(param_7 + param_4 * 4);
      local_34 = param_7 + param_4 * 8;
      memset(__s,0,param_4 * 4);
      local_38 = 0;
      goto LAB_00092068;
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __s = (undefined4 *)(param_7 + param_4 * 4);
    local_38 = param_6;
    *__s = 0;
    __s[1] = uVar1;
    __s[2] = uVar2;
    __s[3] = uVar3;
    __s[4] = 0;
    __s[5] = uVar1;
    __s[6] = uVar2;
    __s[7] = uVar3;
    __s[8] = 0;
    __s[9] = uVar1;
    __s[10] = uVar2;
    __s[0xb] = uVar3;
    __s[0xc] = 0;
    __s[0xd] = uVar1;
    __s[0xe] = uVar2;
    __s[0xf] = uVar3;
    goto LAB_00092102;
  case -2:
    FUN_00091d88(param_7,iVar14,param_2,iVar9,param_5);
    FUN_00091d88(param_7 + iVar7,iVar8,param_3,iVar13,param_6);
    local_38 = 1;
    break;
  default:
    local_38 = 0;
  }
  local_2c = iVar7 + param_7;
  if ((iVar12 != 8 || param_5 != 0) || (param_6 != 0)) {
    local_34 = param_7 + param_4 * 8;
    __s = (undefined4 *)(param_7 + param_4 * 4);
    FUN_00091f88(__s,param_7,local_2c,iVar12,0,0,local_34);
LAB_00092068:
    iVar4 = param_4 * 4 + param_1;
    FUN_00091f88(param_1,param_2,param_3,iVar12,0,0,local_34);
    FUN_00091f88(iVar4,iVar14,iVar8,iVar12,param_5,param_6,local_34);
  }
  else {
    __s = (undefined4 *)(param_7 + param_4 * 4);
    FUN_0008ab90(__s,param_7,local_2c);
LAB_00092102:
    iVar4 = param_4 * 4 + param_1;
    FUN_0008ab90(param_1,param_2,param_3);
    FUN_0008ab90(iVar4,iVar14,iVar8);
  }
  iVar4 = FUN_0008a93c(param_7,param_1,iVar4,param_4);
  if (local_38 == 0) {
    iVar5 = FUN_0008a93c(__s,__s,param_7,param_4);
  }
  else {
    iVar5 = FUN_0008aa6c(__s,param_7,__s,param_4);
    iVar5 = -iVar5;
  }
  iVar7 = FUN_0008a93c(iVar7 + param_1,iVar7 + param_1,__s,param_4);
  uVar6 = iVar7 + iVar4 + iVar5;
  if (uVar6 != 0) {
    param_4 = param_4 + iVar12;
    uVar11 = *(uint *)(param_1 + param_4 * 4);
    piVar10 = (int *)(param_1 + param_4 * 4);
    *(uint *)(param_1 + param_4 * 4) = uVar6 + uVar11;
    if (CARRY4(uVar6,uVar11)) {
      do {
        piVar10 = piVar10 + 1;
        iVar4 = *piVar10;
        *piVar10 = iVar4 + 1;
      } while (iVar4 + 1 == 0);
      return;
    }
  }
  return;
}
