// 功能：实现 dfb_surfacemanager_create：初始化、分配或创建对象并建立所需关联；调用 dfb_core_shmpool、fusion_shcalloc、direct_messages_warn、fusion_shfree，使用字符串 "dfb_surfacemanager_create"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surfacemanager_create
// 地址：0x11694
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

undefined4
dfb_surfacemanager_create(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = dfb_core_shmpool();
  iVar2 = fusion_shcalloc(uVar1,1,0x20);
  if (iVar2 == 0) {
    direct_messages_warn
              ("dfb_surfacemanager_create","surfacemanager.c",0x55,"out of memory",param_4);
    return 0x192fa3b2;
  }
  iVar3 = fusion_shcalloc(uVar1,1,0x24);
  if (iVar3 == 0) {
    direct_messages_warn
              ("dfb_surfacemanager_create","surfacemanager.c",0x59,"out of memory",param_4);
    fusion_shfree(uVar1,iVar2);
    return 0x192fa3b3;
  }
  *(undefined4 *)(iVar2 + 4) = uVar1;
  *(int *)(iVar2 + 8) = iVar3;
  *(undefined4 *)(iVar2 + 0x10) = param_2;
  *(undefined4 *)(iVar2 + 0x14) = param_2;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 8) = param_2;
  *param_3 = iVar2;
  return 0;
}
