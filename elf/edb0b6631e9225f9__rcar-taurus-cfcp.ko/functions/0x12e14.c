// 功能：注册 cfcp_device。
// 名称：register_cfcp_device
// 地址：0x12e14
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 register_cfcp_device(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_24 [2];

  uVar3 = 0;
  printk(&_LC17,"register_cfcp_device",0x243);
  mutex_lock(&DAT_000155a4);
  do {
    if ((DAT_00018e2c >> (uVar3 & 0xff) & 1) == 0) {
      printk(&_LC18,"cfcp_device_init",0x1f6,*(undefined4 *)(param_1 + 4));
      iVar1 = alloc_chrdev_region(local_24,0,0x20,*(undefined4 *)(param_1 + 4));
      uVar2 = local_24[0];
      if (iVar1 < 0) {
        printk(&_LC19,"cfcp_device_init",0x1fb);
      }
      else {
        iVar4 = param_1 + 0xc;
        cdev_init(iVar4,cfcp_device_map_ops);
        *(undefined1 **)(param_1 + 0x30) = &__this_module;
        iVar1 = cdev_add(iVar4,uVar2,1);
        if (iVar1 == 0) {
          uVar2 = __class_create(&__this_module,"cfmoto",&DAT_00018e30);
          *(uint *)(param_1 + 0x48) = uVar2;
          if (uVar2 < 0xfffff001) {
            iVar1 = device_create(uVar2,0,local_24[0],0,*(undefined4 *)(param_1 + 4));
            if (iVar1 != 0) {
              iVar1 = sysfs_create_group(iVar1 + 8,&DAT_000135dc);
              if (iVar1 != 0) {
                printk(&_LC24,"cfcp_device_init",0x223);
              }
              printk(&_LC25,"cfcp_device_init",0x226,local_24[0] >> 0x14,local_24[0] & 0xfffff);
              goto LAB_00012f7a;
            }
            printk(&_LC23,"cfcp_device_init",0x21a,local_24[0] >> 0x14,local_24[0] & 0xfffff);
          }
          else {
            printk(&_LC22,"cfcp_device_init",0x210,uVar2);
          }
          cdev_del(iVar4);
          unregister_chrdev_region(local_24[0],1);
        }
        else {
          printk(&_LC20,"cfcp_device_init",0x207,local_24[0] >> 0x14,local_24[0] & 0xfffff);
          unregister_chrdev_region(local_24[0],1);
        }
      }
LAB_00012f7a:
      (&DAT_00018e30)[uVar3] = param_1;
      DAT_00018e2c = 1 << (uVar3 & 0xff) | DAT_00018e2c;
      break;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x20);
  mutex_unlock(&DAT_000155a4);
  printk(&_LC26,"register_cfcp_device",0x252);
  return 0;
}
