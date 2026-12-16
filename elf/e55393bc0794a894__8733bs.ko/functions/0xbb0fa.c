// 功能：实现 mac_debug_87xx：输出日志或调试信息；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mac_debug_87xx
// 地址：0xbb0fa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 mac_debug_87xx(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","mac_debug_87xx");
  if (*(int *)(param_1 + 0x1bc) == 2) {
    iVar2 = 0x10250000;
    do {
      uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0xfc),iVar2);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-sdio[%x]=%x\n",iVar2,uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x102500ff);
    iVar2 = 0;
    do {
      uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0xfc),iVar2);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-mac[%x]=%x\n",iVar2,uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x17ff);
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                      (*(undefined4 *)(param_1 + 0xfc),0x102500c9);
    if (iVar2 != 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]sdio crc=%x\n",iVar2);
    }
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0xfc),0x11c);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-mac[%x]=%x\n",0x11c,uVar1);
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0xfc),0x11c);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-mac[%x]=%x\n",0x11c,uVar1);
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0xfc),0x11c);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-mac[%x]=%x\n",0x11c,uVar1);
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0xfc),0x11c);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-mac[%x]=%x\n",0x11c,uVar1);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x104);
    iVar2 = 0;
    do {
      uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,iVar2);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-mac[%x]=%x\n",iVar2,uVar1);
      iVar2 = iVar2 + 4;
    } while (iVar2 != 0x17fc);
    uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x11c);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-mac[%x]=%x\n",0x11c,uVar1);
    uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x11c);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-mac[%x]=%x\n",0x11c,uVar1);
    uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x11c);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-mac[%x]=%x\n",0x11c,uVar1);
    uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x11c);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]dbg-mac[%x]=%x\n",0x11c,uVar1);
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","mac_debug_87xx");
  return 0;
}
