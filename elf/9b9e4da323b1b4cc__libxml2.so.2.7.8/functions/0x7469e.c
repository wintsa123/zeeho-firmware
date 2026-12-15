// 功能：实现 xmlAutomataNewEpsilon：初始化、分配或创建对象并建立所需关联；调用 FUN_00070224，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataNewEpsilon
// 地址：0x7469e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAutomataNewEpsilon(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_00070224();
      if (param_3 == 0) {
        iVar1 = *(int *)(param_1 + 0x18);
      }
      else {
        iVar1 = param_3;
      }
    }
  }
  return iVar1;
}
