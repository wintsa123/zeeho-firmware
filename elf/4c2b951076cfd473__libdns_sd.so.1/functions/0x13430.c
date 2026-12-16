// 功能：读取 rdata。
// 名称：get_rdata
// 地址：0x13430
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

uint get_rdata(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_3 + uVar1;
    if (param_2 < uVar2) {
      uVar2 = 0;
      uVar1 = 0;
    }
  }
  *param_1 = uVar2;
  return uVar1;
}
