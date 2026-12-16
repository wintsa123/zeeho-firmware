// 功能：VideoUiRenderService：销毁 Callee。
// 名称：destroyCallee
// 地址：0x140c8
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoUiRenderService::destroyCallee(Callee*) */

void __thiscall VideoUiRenderService::destroyCallee(VideoUiRenderService *this,Callee *param_1)

{
  if (param_1 == (Callee *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 4))(param_1);
  return;
}
