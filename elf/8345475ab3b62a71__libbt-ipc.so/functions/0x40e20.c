// 功能：按蓝牙地址删除配对设备：在 3 个配对槽位中匹配地址，找到后按其序号调用 app_delete_paired_device_of_index。
// 名称：app_delete_paired_device_of_addr
// 地址：0x40e20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 app_delete_paired_device_of_addr(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = app_get_database();
  iVar3 = app_get_database();
  iVar3 = iVar3 + 0xdc;
  if (*(byte *)(iVar2 + 0xd9) != 0) {
    iVar4 = memcmp((void *)(iVar3 + (*(byte *)(iVar2 + 0xd9) + 0x3ffffff) * 0x40),param_1,6);
    iVar5 = 0;
    if (iVar4 == 0) goto LAB_00040e86;
  }
  if ((*(byte *)(iVar2 + 0xda) == 0) ||
     (iVar5 = memcmp((void *)(iVar3 + (*(byte *)(iVar2 + 0xda) + 0x3ffffff) * 0x40),param_1,6),
     iVar5 != 0)) {
    if ((*(byte *)(iVar2 + 0xdb) == 0) ||
       (iVar2 = memcmp((void *)(iVar3 + (*(byte *)(iVar2 + 0xdb) + 0x3ffffff) * 0x40),param_1,6),
       iVar2 != 0)) {
      return 0;
    }
    iVar5 = 2;
  }
  else {
    iVar5 = 1;
  }
LAB_00040e86:
  uVar1 = app_delete_paired_device_of_index(iVar5 + 1);
  return uVar1;
}
