// 功能：实现 cfg_edca_para_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：cfg_edca_para_88xx
// 地址：0xbc4e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_edca_para_88xx(int param_1,undefined4 param_2,undefined2 *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_edca_para_88xx");
  switch(param_2) {
  case 0:
    uVar2 = 0x500;
    break;
  case 1:
    uVar2 = 0x504;
    break;
  case 2:
    uVar2 = 0x508;
    break;
  case 3:
    uVar2 = 0x50c;
    break;
  default:
    return 0x50;
  }
  uVar1 = param_3[1];
  param_3[1] = uVar1 & 0x7ff;
  (**(code **)(iVar3 + 0xdc))(param_1,uVar2,CONCAT22(uVar1,*param_3) & 0x7ffffff);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_edca_para_88xx");
  return 0;
}
