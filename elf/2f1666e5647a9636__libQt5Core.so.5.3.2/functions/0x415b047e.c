// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415b047e
// 地址：0x415b047e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415b047e(void *param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  int iVar2;

  if ((param_3 != 0) && (*(char *)((int)param_1 + (param_3 - 1)) == '\0')) {
    param_3 = param_3 - 1;
  }
  iVar2 = memcmp(param_1,param_2,param_3);
  if (iVar2 == 0) {
    bVar1 = *(char *)((int)param_2 + param_3) == '\0';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
