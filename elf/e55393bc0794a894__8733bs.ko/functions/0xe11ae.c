// 功能：实现 phydm_la_set_buff_mode：设置、写入或发送数据；调用 printk、odm_set_mac_reg，使用字符串 "[%s] Warning!"，并访问全局量 LAB_000e123e，根据条件分支处理。
// 名称：phydm_la_set_buff_mode
// 地址：0xe11ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set_buff_mode(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  *(int *)(param_1 + 0x6358) = param_2;
  uVar1 = *(uint *)(param_1 + 0x50);
  if (uVar1 == 0x20000) {
    iVar3 = 0x10000;
    iVar2 = 0xe000;
    goto LAB_000e123e;
  }
  if (uVar1 < 0x20001) {
    if (uVar1 == 0x2000) {
      iVar3 = 0x10000;
      iVar2 = 0x8000;
      goto LAB_000e123e;
    }
    if (uVar1 < 0x2001) {
      if (uVar1 == 0x20) {
        iVar3 = 0x40000;
        iVar2 = 0x10000;
        goto LAB_000e123e;
      }
      if (uVar1 == 0x80) {
        iVar3 = 0x40000;
        iVar2 = 0x20000;
        goto LAB_000e123e;
      }
    }
    else if (uVar1 == 0x4000) {
      iVar3 = 0x60000;
      iVar2 = 0x30000;
      goto LAB_000e123e;
    }
  }
  else {
    if (uVar1 == 0x100000) {
      iVar3 = 0x40000;
      iVar2 = 0x20000;
      goto LAB_000e123e;
    }
    if (uVar1 < 0x100001) {
      if (uVar1 == 0x40000) {
        iVar2 = 0x20000;
        iVar3 = 0x40000;
        goto LAB_000e123e;
      }
      if (uVar1 == 0x80000) {
        iVar3 = 0x8000;
        iVar2 = 0x4000;
        goto LAB_000e123e;
      }
    }
    else {
      if (uVar1 == 0x1000000) {
        iVar2 = 0x20000;
        iVar3 = iVar2;
        goto LAB_000e123e;
      }
      if (uVar1 == 0x2000000) {
        iVar3 = 0x60000;
        iVar2 = 0x30000;
        goto LAB_000e123e;
      }
    }
  }
  printk("[%s] Warning!","phydm_la_set_buff_mode");
  iVar3 = 0;
  iVar2 = 0;
LAB_000e123e:
  *(int *)(param_1 + 0x6348) = iVar2;
  if ((*(uint *)(param_1 + 0x50) & 0x2004000) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x21c6000) != 0) {
      if (param_2 == 0) {
        odm_set_mac_reg(param_1,0x7cc,0x40000000,0);
      }
      else {
        *(int *)(param_1 + 0x6348) = iVar2 << 1;
        odm_set_mac_reg(param_1,0x7cc,0x40000000,1);
      }
    }
  }
  else if (param_2 == 0) {
    odm_set_mac_reg(param_1,0x7cc,0x200000,0);
  }
  else {
    *(int *)(param_1 + 0x6348) = iVar2 << 1;
    odm_set_mac_reg(param_1,0x7cc,0x200000,1);
  }
  *(int *)(param_1 + 0x6350) = iVar3;
  uVar1 = *(uint *)(param_1 + 0x6348);
  *(uint *)(param_1 + 0x634c) = iVar3 - uVar1;
  *(uint *)(param_1 + 0x6384) = uVar1 >> 3;
  printk("start_addr=(0x%x), end_addr=(0x%x), buffer_size=(0x%x), smp_number_max=(%d)\n",
         iVar3 - uVar1,iVar3,uVar1,uVar1 >> 3);
  return;
}
