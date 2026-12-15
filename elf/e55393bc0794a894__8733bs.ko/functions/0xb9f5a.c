// 功能：实现 fast_edca_cfg_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：fast_edca_cfg_87xx
// 地址：0xb9f5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 fast_edca_cfg_87xx(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","fast_edca_cfg_87xx");
  switch(*param_2) {
  case 0:
    uVar3 = 0x1448;
    break;
  case 1:
    uVar3 = 0x144a;
    break;
  case 2:
    uVar3 = 0x144c;
    break;
  case 3:
    uVar3 = 0x144e;
    break;
  default:
    return 0x50;
  }
  uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,uVar3);
  (**(code **)(iVar2 + 0xd4))(param_1,uVar3,CONCAT11(*(undefined1 *)(param_2 + 1),uVar1));
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","fast_edca_cfg_87xx");
  return 0;
}
