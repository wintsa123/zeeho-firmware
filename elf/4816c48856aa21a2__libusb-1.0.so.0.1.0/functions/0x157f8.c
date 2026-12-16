// 功能：实现 libusb_get_string_descriptor_ascii：查询、读取或获取所需数据；调用 libusb_control_transfer，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：libusb_get_string_descriptor_ascii
// 地址：0x157f8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

byte * libusb_get_string_descriptor_ascii(undefined4 param_1,uint param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte local_128;
  char local_127;
  byte local_126 [258];

  if (param_2 == 0) {
    return (byte *)0xfffffffe;
  }
  pbVar3 = &local_128;
  pbVar2 = (byte *)libusb_control_transfer(param_1,0x80,6,0x300,0,pbVar3,0xff,1000);
  if ((int)pbVar2 < 0) {
    return pbVar2;
  }
  if (3 < (int)pbVar2) {
    pbVar2 = (byte *)libusb_control_transfer
                               (param_1,0x80,6,param_2 | 0x300,CONCAT11(local_126[1],local_126[0]),
                                pbVar3,0xff,1000);
    if ((int)pbVar2 < 0) {
      return pbVar2;
    }
    if ((local_127 == '\x03') && (uVar4 = (uint)local_128, (int)uVar4 <= (int)pbVar2)) {
      if ((uVar4 < 3) || (param_4 + -1 < 1)) {
        pbVar2 = (byte *)0x0;
      }
      else {
        pbVar1 = param_3;
        do {
          pbVar2 = pbVar1;
          if (((pbVar3[2] & 0x80) == 0) && (pbVar3[3] == 0)) {
            *pbVar2 = pbVar3[2];
          }
          else {
            *pbVar2 = 0x3f;
          }
          if (pbVar2 == param_3 + (uVar4 - 3 >> 1)) break;
          pbVar3 = pbVar3 + 2;
          pbVar1 = pbVar2 + 1;
        } while ((int)(pbVar2 + (1 - (int)param_3)) < param_4 + -1);
        pbVar2 = pbVar2 + (1 - (int)param_3);
        param_3 = param_3 + (int)pbVar2;
      }
      *param_3 = 0;
      return pbVar2;
    }
  }
  return (byte *)0xffffffff;
}
