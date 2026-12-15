// 功能：实现 tx_desc_chksum_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：tx_desc_chksum_87xx
// 地址：0xc1eb0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void tx_desc_chksum_87xx(int param_1,int param_2)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","tx_desc_chksum_87xx");
  *(char *)(param_1 + 0x215) = (char)param_2;
  uVar1 = (**(code **)(iVar3 + 0xd0))(param_1,0x20c);
  if (param_2 == 1) {
    pcVar2 = *(code **)(iVar3 + 0xd4);
    uVar1 = uVar1 | 0x2000;
  }
  else {
    pcVar2 = *(code **)(iVar3 + 0xd4);
    uVar1 = uVar1 & 0xdfff;
  }
  (*pcVar2)(param_1,0x20c,uVar1);
  return;
}
