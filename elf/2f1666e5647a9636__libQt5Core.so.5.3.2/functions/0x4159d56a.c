// 功能：实现 parameterCount：检查条件或比较数据并返回判断结果；调用 QMetaMethod::parameterCount、FUN_4159f15a，根据条件分支处理，返回处理结果。
// 名称：parameterCount
// 地址：0x4159d56a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::parameterCount() const */

undefined4 __thiscall QMetaMethod::parameterCount(QMetaMethod *this)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    return 0;
  }
  uVar1 = FUN_4159f15a();
  return uVar1;
}
