// 功能：实现 cfg_bcn_space_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：cfg_bcn_space_87xx
// 地址：0xb9228
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_bcn_space_87xx(int param_1,undefined4 param_2,ushort param_3)

{
  ushort uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_bcn_space_87xx");
  switch(param_2) {
  case 0:
    (**(code **)(iVar2 + 0xd4))(param_1,0x554,param_3);
    break;
  case 1:
    uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x556);
    (**(code **)(iVar2 + 0xd4))(param_1,0x556,uVar1 & 0xf000 | param_3);
    break;
  case 2:
    uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x5b8);
    (**(code **)(iVar2 + 0xd4))(param_1,0x5b8,uVar1 & 0xf000 | param_3);
    break;
  case 3:
    uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x5ba);
    (**(code **)(iVar2 + 0xd4))(param_1,0x5ba,uVar1 & 0xf000 | param_3);
    break;
  case 4:
    uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x5bc);
    (**(code **)(iVar2 + 0xd4))(param_1,0x5bc,uVar1 & 0xf000 | param_3);
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_bcn_space_87xx");
  return 0;
}
