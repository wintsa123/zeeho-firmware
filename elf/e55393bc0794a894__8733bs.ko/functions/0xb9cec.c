// 功能：读取 cam_entry_87xx。
// 名称：read_cam_entry_87xx
// 地址：0xb9cec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 read_cam_entry_87xx(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","read_cam_entry_87xx");
  if (param_2 < *(byte *)(param_1 + 0xb8)) {
    param_2 = param_2 * 8;
    puVar2 = (undefined4 *)(param_3 + -4);
    uVar4 = param_2 + 8;
    do {
      (**(code **)(iVar3 + 0xdc))(param_1,0x670,param_2 | 0x80000000);
      uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x678);
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
      param_2 = param_2 + 1;
    } while (param_2 != uVar4);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","read_cam_entry_87xx");
    uVar1 = 0;
  }
  else {
    uVar1 = 0x57;
  }
  return uVar1;
}
