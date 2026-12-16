// 功能：QDoubleValidator：设置 Decimals。
// 名称：setDecimals
// 地址：0x41bb1baa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41bb1bb6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QDoubleValidator::setDecimals(int) */

void QDoubleValidator::setDecimals(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41bb1bb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x38))
            ((int)*(undefined8 *)(param_1 + 8),
             (int)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20),
             (int)*(undefined8 *)(param_1 + 0x10));
  return;
}
