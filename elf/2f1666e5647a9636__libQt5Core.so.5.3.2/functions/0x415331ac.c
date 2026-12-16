// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f810、FUN_415303c0、FUN_41530580，操作全局量 DAT_41650384，根据条件分支处理，返回处理结果。
// 名称：FUN_415331ac
// 地址：0x415331ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415331ac(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    if (param_2 < 0xf) {
      iVar1 = FUN_4152f810(param_1,(byte)(&DAT_41650384)[param_2] & 7 |
                                   ((byte)(&DAT_41650384)[param_2] & 8) << 4 | 0x4670);
      return iVar1;
    }
    iVar1 = FUN_415303c0(param_1,1,0xe,param_2,0,param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_4152f810(param_1,0x4674), iVar1 == 0)) {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      iVar1 = FUN_41530580(param_1,1,0xd,param_2,0,0);
    }
    else {
      iVar1 = *param_1;
    }
  }
  return iVar1;
}
