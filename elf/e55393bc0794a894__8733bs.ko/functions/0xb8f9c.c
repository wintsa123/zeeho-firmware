// 功能：实现 cfg_transmitter_addr_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：cfg_transmitter_addr_87xx
// 地址：0xb8f9c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_transmitter_addr_87xx(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_transmitter_addr_87xx");
  if (param_2 < 5) {
    switch(param_2) {
    case 0:
      iVar2 = 0x16a0;
      break;
    case 1:
      iVar2 = 0x16a8;
      break;
    case 2:
      iVar2 = 0x16b0;
      break;
    case 3:
      iVar2 = 0x16b8;
      break;
    case 4:
      iVar2 = 0x16c0;
      break;
    default:
      return 8;
    }
    (**(code **)(iVar3 + 0xdc))(param_1,iVar2,*param_3);
    (**(code **)(iVar3 + 0xd4))(param_1,iVar2 + 4,*(undefined2 *)(param_3 + 1));
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_transmitter_addr_87xx");
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]port index > 5\n");
    uVar1 = 8;
  }
  return uVar1;
}
