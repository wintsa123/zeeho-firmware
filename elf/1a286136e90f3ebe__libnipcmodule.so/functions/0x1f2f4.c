// 功能：Api_VeData::api_logic_voltage：对电压档位做去抖计数与高低阈值迟滞判定，把状态0/1/2写入 DAT_000366ac。
// 名称：api_logic_voltage
// 地址：0x1f2f4
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_voltage(unsigned char, unsigned char) */

void Api_VeData::api_logic_voltage(uchar param_1,uchar param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;

  if (param_2 < 4) {
    pcVar1 = (char *)&DAT_000366ad;
    if (DAT_000366ad < 10) {
      cVar2 = DAT_000366ad + 1;
    }
    else {
      uVar3 = (uint)*(ushort *)(param_1 + 0xaa);
      pcVar1 = &DAT_000366ac;
      if (DAT_000366ac == '\x01') {
        if (uVar3 - 0x77 < 0x20) {
          DAT_000366ac = 0;
          return;
        }
        return;
      }
      if (DAT_000366ac == '\x02') {
        if (uVar3 - 0x74 < 0x1f) {
          DAT_000366ac = 0;
          return;
        }
        return;
      }
      if (uVar3 < 0x73) {
        cVar2 = '\x01';
      }
      else {
        if (uVar3 < 0x97) {
          return;
        }
        cVar2 = '\x02';
      }
    }
    *pcVar1 = cVar2;
  }
  return;
}
