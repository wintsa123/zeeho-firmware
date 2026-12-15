// 功能：0x41e94934 的过程链接表入口，通过槽 0x41f063a8 转发到 BaseControl::nativeEvent(QByteArray const&, void*, long*)，本件定义在 0x41e987f0。
// 名称：plt__ZN11BaseControl11nativeEventERK10QByteArrayPvPl
// 地址：0x41e92f5c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x41e92f60 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN11BaseControl11nativeEventERK10QByteArrayPvPl(void)

{
                    /* WARNING: Could not recover jumptable at 0x41e92f68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN11BaseControl11nativeEventERK10QByteArrayPvPl_41f063a8)();
  return;
}
