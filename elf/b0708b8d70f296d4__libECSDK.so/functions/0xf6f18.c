// 功能：Mirror：关闭 Mirror。
// 名称：closeMirror
// 地址：0xf6f18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::closeMirror(CarbitECSDK::Mirror*) */

void CarbitECSDK::Mirror::closeMirror(Mirror *param_1)

{
  undefined4 uVar1;

  if (param_1 == (Mirror *)0x0) {
    return;
  }
  uVar1 = (**(code **)(*(int *)param_1 + 0x24))();
  ecLog(1,2,"INFO","[Mirror]closeMirror: %s",uVar1);
  (**(code **)(*(int *)param_1 + 4))(param_1);
                    /* WARNING: Could not recover jumptable at 0x000f6f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  return;
}
