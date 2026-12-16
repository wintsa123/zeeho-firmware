// 功能：格式化 AVRCP 浏览列表项事件：把 Folder/Media/Player 项及名称通过 AT_INDICATE(0x39) 以 F/M/P/R 行上报。
// 名称：FUN_0004864c
// 地址：0x4864c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0004864c(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint uVar11;
  size_t sVar12;
  undefined4 local_128;
  undefined1 auStack_124 [256];

  local_128 = 0;
  memset(auStack_124,0,0xfc);
  if (param_1 == 0x15) {
    switch(*param_3) {
    case 1:
      uVar9 = big_endian_read_16(param_3,1);
      uVar11 = big_endian_read_16(param_3,0x1b);
      if (uVar11 < 0x100) {
        uVar10 = big_endian_read_16(param_3,0x1b);
        sVar12 = (size_t)uVar10;
      }
      else {
        sVar12 = 0xff;
      }
      memcpy(&local_128,param_3 + 0x1d,sVar12);
      if ((param_3[0x10] & 0xc) == 0xc) {
        AT_INDICATE(0x39,"P,1,%d,%s\r\n",uVar9,&local_128);
      }
      else {
        AT_INDICATE(0x39,"P,0,%d,%s\r\n",uVar9,&local_128);
      }
      break;
    case 2:
      uVar1 = param_3[3];
      uVar5 = param_3[1];
      uVar6 = param_3[2];
      uVar2 = param_3[6];
      uVar3 = param_3[4];
      uVar4 = param_3[5];
      uVar7 = param_3[7];
      uVar8 = param_3[8];
      uVar11 = big_endian_read_16(param_3,0xd);
      if (uVar11 < 0x100) {
        uVar10 = big_endian_read_16(param_3,0xd);
        sVar12 = (size_t)uVar10;
      }
      else {
        sVar12 = 0xff;
      }
      memcpy(&local_128,param_3 + 0xf,sVar12);
      AT_INDICATE(0x39,"F,%02X%02X%02X%02X%02X%02X%02X%02X,%s\r\n",uVar5,uVar6,uVar1,uVar3,uVar4,
                  uVar2,uVar7,uVar8,&local_128);
      break;
    case 3:
      uVar1 = param_3[3];
      uVar5 = param_3[1];
      uVar6 = param_3[2];
      uVar2 = param_3[6];
      uVar3 = param_3[4];
      uVar4 = param_3[5];
      uVar7 = param_3[7];
      uVar8 = param_3[8];
      uVar11 = big_endian_read_16(param_3,0xc);
      if (uVar11 < 0x100) {
        uVar10 = big_endian_read_16(param_3,0xc);
        sVar12 = (size_t)uVar10;
      }
      else {
        sVar12 = 0xff;
      }
      memcpy(&local_128,param_3 + 0xe,sVar12);
      AT_INDICATE(0x39,"M,%02X%02X%02X%02X%02X%02X%02X%02X,%s\r\n",uVar5,uVar6,uVar1,uVar3,uVar4,
                  uVar2,uVar7,uVar8,&local_128);
      break;
    case 4:
      if (0xff < param_4) {
        param_4 = 0x100;
      }
      memcpy(&local_128,param_3 + 1,param_4 - 1 & 0xffff);
      AT_INDICATE(0x39,"R,%s\r\n",&local_128);
      break;
    default:
      bw_debug(0,"AVRCP browsing: unknown browsable item type 0x%02x");
    }
  }
  return;
}
