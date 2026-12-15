// 功能：实现 cfg_drv_info_8733b：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：cfg_drv_info_8733b
// 地址：0xc3858
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_drv_info_8733b(int param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_24;

  iVar5 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_drv_info_8733b");
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]drv info = %d\n",param_2);
  switch(param_2) {
  case 0:
    *(undefined1 *)(param_1 + 0x21c) = 1;
    *(undefined1 *)(param_1 + 0x21d) = 1;
    bVar1 = false;
    bVar2 = false;
    bVar3 = false;
    uVar6 = 0;
    break;
  case 1:
    bVar3 = true;
    *(undefined1 *)(param_1 + 0x21c) = 1;
    *(undefined1 *)(param_1 + 0x21d) = 1;
    bVar1 = false;
    bVar2 = false;
    uVar6 = 4;
    break;
  case 2:
    bVar1 = false;
    *(undefined1 *)(param_1 + 0x21c) = 0;
    *(undefined1 *)(param_1 + 0x21d) = 0;
    bVar2 = true;
    bVar3 = true;
    uVar6 = 5;
    break;
  case 3:
    bVar2 = false;
    *(undefined1 *)(param_1 + 0x21c) = 0;
    *(undefined1 *)(param_1 + 0x21d) = 0;
    bVar1 = true;
    bVar3 = true;
    uVar6 = 6;
    break;
  default:
    return 0x3a;
  }
  local_28 = *(undefined1 *)(param_1 + 0x21e);
  local_27 = *(undefined1 *)(param_1 + 0x21f);
  local_26 = *(undefined1 *)(param_1 + 0x220);
  local_24 = *(undefined4 *)(param_1 + 0x224);
  (**(code **)(iVar5 + 0x1b0))(param_1,0x6c,&local_28);
  (**(code **)(iVar5 + 0xcc))(param_1,0x60f,uVar6);
  *(undefined1 *)(param_1 + 500) = uVar6;
  uVar4 = (**(code **)(iVar5 + 0xd8))(param_1,0x608);
  uVar4 = uVar4 & 0xefffffff;
  if (bVar3) {
    uVar4 = uVar4 | 0x10000000;
  }
  (**(code **)(iVar5 + 0xdc))(param_1,0x608,uVar4);
  uVar4 = (**(code **)(iVar5 + 0xd8))(param_1,0x7d4);
  uVar4 = uVar4 & 0xfffffcff;
  if (bVar2) {
    uVar4 = uVar4 | 0x200;
  }
  if (bVar1) {
    uVar4 = uVar4 | 0x100;
  }
  (**(code **)(iVar5 + 0xdc))(param_1,0x7d4,uVar4);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_drv_info_8733b");
  return 0;
}
