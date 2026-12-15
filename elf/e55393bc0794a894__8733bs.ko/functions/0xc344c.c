// 功能：实现 leave_sdio_suspend_87xx：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x104、0x10250086、0x1fc。
// 名称：leave_sdio_suspend_87xx
// 地址：0xc344c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
leave_sdio_suspend_87xx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x104);
  uVar2 = (**(code **)(iVar5 + 200))(param_1,0x10250086,param_3,*(code **)(iVar5 + 200),param_4);
  (**(code **)(iVar5 + 0xcc))(param_1,0x10250086,uVar2 & 0xfe);
  iVar4 = 10000;
  do {
    uVar2 = (**(code **)(iVar5 + 200))(param_1,0x10250086);
    if ((uVar2 & 2) != 0) {
      bVar1 = (**(code **)(iVar5 + 200))(param_1,0x76);
      if (*(int *)(param_1 + 0x1fc) == 1) {
        pcVar3 = *(code **)(iVar5 + 0xcc);
        bVar1 = bVar1 | 4;
      }
      else {
        pcVar3 = *(code **)(iVar5 + 0xcc);
        bVar1 = bVar1 & 0xfb;
      }
      (*pcVar3)(param_1,0x76,bVar1);
      return 0;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return 0x47;
}
