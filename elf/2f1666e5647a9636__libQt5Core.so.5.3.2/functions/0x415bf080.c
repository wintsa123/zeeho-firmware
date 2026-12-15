// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415bf080
// 地址：0x415bf080
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415bf07c) */

int FUN_415bf080(int *param_1,int param_2,uint param_3)

{
  int iVar1;

  if (param_2 == 0) {
    if (param_3 < 0x80) {
                    /* WARNING: Could not recover jumptable at 0x415bf090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*param_1 + 0xc))();
      return iVar1;
    }
    if (param_3 - 0xa1 < 0x3f) {
      if (param_3 - 0xa1 < 0x3f) {
        return param_3 + 0xfec0;
      }
      return 0;
    }
  }
  return 0;
}
