// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_41c9db84
// 地址：0x41c9db84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41c9db84(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 0xb:
  case 0x21:
  case 0x2b:
  case 0x2d:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x3e:
  case 0x40:
  case 0x4c:
  case 0x4e:
    if (param_4 == 0 || param_3 == 0) {
      return 0;
    }
    break;
  default:
    goto switchD_41c9db8e_caseD_5;
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x28:
  case 0x30:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x3c:
  case 0x3f:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x49:
  case 0x4a:
  case 0x4b:
    iVar2 = param_3;
    goto joined_r0x41c9dbe2;
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x29:
  case 0x2e:
  case 0x2f:
  case 0x4d:
  case 0x4f:
  case 0x50:
    break;
  case 0x2a:
  case 0x31:
    iVar2 = param_4;
joined_r0x41c9dbe2:
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < *(int *)(param_1 + 0x18)) {
    iVar3 = *(int *)(param_1 + 0x10);
    iVar1 = iVar3 + iVar2 * 0x10;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(int *)(param_1 + 0x14) = iVar2 + 1;
    *(undefined4 *)(iVar3 + iVar2 * 0x10) = param_2;
    *(int *)(iVar1 + 8) = param_3;
    *(int *)(iVar1 + 0xc) = param_4;
    return iVar1;
  }
switchD_41c9db8e_caseD_5:
  return 0;
}
