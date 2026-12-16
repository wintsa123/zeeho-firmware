// 功能：实现 TXTRecordGetValuePtr：查询、读取或获取所需数据；调用 FUN_0001106c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：TXTRecordGetValuePtr
// 地址：0x11358
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

byte * TXTRecordGetValuePtr(undefined4 param_1,uint param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = (byte *)FUN_0001106c();
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    if (param_2 < bVar1) {
      pbVar2 = pbVar2 + param_2 + 2;
      *param_4 = bVar1 + ~(byte)param_2;
    }
    else {
      pbVar2 = (byte *)0x0;
    }
  }
  return pbVar2;
}
