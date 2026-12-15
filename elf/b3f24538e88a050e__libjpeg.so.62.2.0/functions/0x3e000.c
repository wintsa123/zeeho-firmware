// 功能：实现 jpeg_open_backing_store：设置、写入或发送数据；使用常量 0x0003e008。
// 名称：jpeg_open_backing_store
// 地址：0x3e000
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_open_backing_store(int *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_1;
  puVar1[5] = 0x31;
                    /* WARNING: Could not recover jumptable at 0x0003e008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)();
  return;
}
