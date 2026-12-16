// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_000a9344、FUN_000a90b0，操作全局量 LAB_000a57fa、LAB_000a5802，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000a5768
// 地址：0xa5768
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5768(uint *param_1,int param_2,int param_3,char param_4,int param_5,int param_6)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int extraout_r1;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int local_60;
  int local_5c;
  int local_44 [5];
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_44[0] = 0;
  local_44[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_44[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44[3] = 0;
  local_44[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  switch(param_6) {
  case 3:
    local_5c = 5;
    break;
  case 4:
  case 8:
  case 0xf:
  case 0x10:
  case 0x1a:
  case 0x1f:
    local_5c = 1;
    break;
  default:
    return 0xffffffff;
  case 7:
    local_5c = 6;
    break;
  case 0xb:
    local_5c = 2;
    break;
  case 0xd:
  case 0x13:
  case 0x33:
    local_5c = 4;
    break;
  case 0x19:
    local_5c = 3;
  }
  piVar1 = local_44 + 1;
  iVar6 = 1;
  piVar3 = piVar1;
  do {
    while( true ) {
      iVar6 = param_6 * iVar6;
      iVar8 = 0;
      if (iVar6 != 0) break;
LAB_000a57fa:
      piVar4 = piVar3 + 1;
      *piVar3 = iVar8;
      piVar3 = piVar4;
      if (piVar1 + local_5c == piVar4) goto LAB_000a5802;
    }
    uVar9 = iVar6 - 1;
    if (uVar9 != 0) {
      iVar8 = 0;
      do {
        uVar9 = uVar9 >> 1;
        iVar8 = iVar8 + 1;
      } while (uVar9 != 0);
      goto LAB_000a57fa;
    }
    piVar4 = piVar3 + 1;
    *piVar3 = 0;
    piVar3 = piVar4;
  } while (piVar1 + local_5c != piVar4);
LAB_000a5802:
  if (0 < param_5) {
    uVar9 = 0xffffffff;
    local_60 = param_5;
    iVar6 = 0;
    do {
      iVar8 = local_60;
      if (local_5c <= local_60) {
        iVar8 = local_5c;
      }
      uVar7 = param_1[1];
      iVar10 = local_44[iVar8];
      uVar5 = iVar10 - uVar7;
      if ((int)uVar5 < 1) {
        uVar5 = *param_1;
        uVar11 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar11 = 0;
        }
        else {
          uVar11 = *param_1 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(param_1 + 2);
        uVar7 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      param_1[1] = uVar7 - iVar10;
      uVar12 = iVar8 + -1 + iVar6;
      uVar5 = (uVar5 >> (uVar7 - iVar10 & 0xff) | uVar11) & (&DAT_000c5e24)[iVar10];
      do {
        FUN_000a9344(uVar5,param_6);
        cVar2 = (char)extraout_r1;
        if (param_3 == 0) {
          *(char *)(param_2 + uVar12) = cVar2 - param_4;
        }
        else if ((uVar12 & 1) == 0) {
          *(char *)(param_2 + (int)uVar12 / 2) = cVar2 - param_4;
        }
        else {
          *(char *)(param_3 + (int)uVar12 / 2) = cVar2 - param_4;
        }
        uVar5 = FUN_000a90b0(uVar5 - extraout_r1,param_6);
        uVar12 = uVar12 - 1;
      } while (uVar9 != uVar12);
      uVar9 = uVar9 + local_5c;
      local_60 = local_60 - local_5c;
      iVar6 = uVar9 + 1;
    } while (iVar6 < param_5);
  }
  return 0;
}
