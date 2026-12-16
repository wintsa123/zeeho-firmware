// 功能：实现 getParameterTypes：查询、读取或获取所需数据；调用 QMetaMethod::getParameterTypes、FUN_4159f14c、FUN_4159f15a、FUN_4159c856，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：getParameterTypes
// 地址：0x4159d5c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::getParameterTypes(int*) const */

void __thiscall QMetaMethod::getParameterTypes(QMetaMethod *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)this != 0) {
    iVar1 = FUN_4159f14c();
    iVar2 = FUN_4159f15a(this);
    iVar1 = iVar1 << 2;
    for (iVar4 = 0; iVar1 = iVar1 + 4, iVar4 < iVar2; iVar4 = iVar4 + 1) {
      iVar3 = FUN_4159c856(*(int *)this,*(undefined4 *)(*(int *)(*(int *)this + 8) + iVar1));
      param_1[iVar4] = iVar3;
    }
  }
  return;
}
