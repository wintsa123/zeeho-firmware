// 功能：实现 dfb_convert_to_yuy2：转换、编码或序列化数据；调用 block、direct_messages_once，使用字符串 "dfb_convert_to_yuy2"，并访问全局量 DAT_000c0b4c，根据条件分支处理。
// 名称：dfb_convert_to_yuy2
// 地址：0x7c6b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0007c702) */

void dfb_convert_to_yuy2(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                        int param_6,int param_7,int param_8)

{
  if (param_1 == 0x200806) {
    if (param_8 != 0) {
      do {
        param_8 = param_8 + -1;
        (*direct_memcpy)(param_5,param_2,param_7 << 1);
        param_5 = param_5 + (param_6 + 3U & param_6 >> 0x20 & 0xfffffffc);
        param_2 = param_2 + param_3;
      } while (param_8 != 0);
      return;
    }
  }
  else if (((*direct_config & 0x20) == 0) && (DAT_000c0b4c != '\0')) {
    direct_messages_once("dfb_convert_to_yuy2","convert.c",0x97a,"unsupported format");
    DAT_000c0b4c = 0;
    return;
  }
  return;
}
