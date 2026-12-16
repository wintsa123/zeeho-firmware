// 功能：实现 libusb_dev_mem_free：清理、释放相关资源或注销对象；调用 block、munmap、__errno_location、FUN_00013230，使用字符串 "op_dev_mem_free"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_dev_mem_free
// 地址：0x12df8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012e0c) */

undefined4 libusb_dev_mem_free(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = munmap(param_2,param_3);
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_dev_mem_free",
                 "free dev mem failed errno %d",*piVar2);
    uVar3 = 0xffffff9d;
  }
  return uVar3;
}
