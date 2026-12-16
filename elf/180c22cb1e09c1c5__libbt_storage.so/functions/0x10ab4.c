// 功能：实现 BT_NVM_FS_Deinit：清理、释放相关资源或注销对象；调用 BT_GL_SemaphoreDelete，操作全局量 DAT_00022080，根据条件分支处理，返回处理结果。
// 名称：BT_NVM_FS_Deinit
// 地址：0x10ab4
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

undefined4 BT_NVM_FS_Deinit(void)

{
  if (DAT_00022080 != 0) {
    BT_GL_SemaphoreDelete();
    DAT_00022080 = 0;
  }
  return 0;
}
