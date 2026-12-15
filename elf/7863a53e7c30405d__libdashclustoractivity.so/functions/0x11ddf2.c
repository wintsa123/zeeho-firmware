// 功能：Music::DownOperator：读取 ConfigWord 同一位判断后，调用控件 this+0xb8 所指对象虚表 +0x30 的下键处理。
// 名称：DownOperator
// 地址：0x11ddf2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::DownOperator(OperatorWidget*) */

void Music::DownOperator(OperatorWidget *param_1)

{
  int iVar1;

  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x19) << 0x1e) < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011de0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x30))();
  return;
}
