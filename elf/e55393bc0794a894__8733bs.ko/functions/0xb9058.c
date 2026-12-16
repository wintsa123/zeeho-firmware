// 功能：实现 cfg_net_type_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：cfg_net_type_87xx
// 地址：0xb9058
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_net_type_87xx(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_net_type_87xx");
  if (param_2 == 0 || param_3 != 3) {
    switch(param_2) {
    case 0:
      uVar2 = (**(code **)(iVar3 + 200))(param_1,0x102);
      (**(code **)(iVar3 + 0xcc))(param_1,0x102,(uVar2 & 0xfffffffc | param_3) & 0xff);
      break;
    case 1:
      uVar2 = (**(code **)(iVar3 + 200))(param_1,0x102);
      (**(code **)(iVar3 + 0xcc))(param_1,0x102,(uVar2 & 0xfffffff3 | param_3 << 2) & 0xff);
      break;
    case 2:
      uVar2 = (**(code **)(iVar3 + 200))(param_1,0x1100);
      (**(code **)(iVar3 + 0xcc))(param_1,0x1100,(uVar2 & 0xfffffffc | param_3) & 0xff);
      break;
    case 3:
      uVar2 = (**(code **)(iVar3 + 200))(param_1,0x1100);
      (**(code **)(iVar3 + 0xcc))(param_1,0x1100,(uVar2 & 0xfffffff3 | param_3 << 2) & 0xff);
      break;
    case 4:
      uVar2 = (**(code **)(iVar3 + 200))(param_1,0x1100);
      (**(code **)(iVar3 + 0xcc))(param_1,0x1100,(uVar2 & 0xffffffcf | param_3 << 4) & 0xff);
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_net_type_87xx");
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]AP port > 1\n");
    uVar1 = 8;
  }
  return uVar1;
}
