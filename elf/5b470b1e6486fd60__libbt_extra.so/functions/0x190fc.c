// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 ImplAudioPlayerAdapter::start，返回处理结果。
// 名称：start
// 地址：0x190fc
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAdapter::start() */

void __thiscall ImplAudioPlayerAdapter::start(ImplAudioPlayerAdapter *this)

{
  this[4] = (ImplAudioPlayerAdapter)0x1;
                    /* WARNING: Could not recover jumptable at 0x00019108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x14))();
  return;
}
