// 功能：将自动灯光事件转交当前主题的 SetAutoLight。
// 名称：slots_auto_light
// 地址：0xf807e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_auto_light() */

void __thiscall BaseWidget::slots_auto_light(BaseWidget *this)

{
  // 主题虚表 +0x46c SetAutoLight，五种视图 0xf3e74。
                    /* WARNING: Could not recover jumptable at 0x000f8086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x44) + 0x46c))();
  return;
}
