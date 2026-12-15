// 功能：通过过程链接表转发对 BT_NVM_FS_Init 的调用。
// 名称：BT_NVM_FS_Init
// 地址：0x107f0
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

void BT_NVM_FS_Init(void)

{
  BT_NVM_FS_Init();
  return;
}
