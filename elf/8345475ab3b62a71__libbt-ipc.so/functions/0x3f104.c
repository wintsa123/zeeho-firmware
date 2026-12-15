// 功能：HFP 通话 ID 指示桩函数：不做任何输出，仅把前两个字节参数打包为 16 位返回值返回。
// 名称：AT_INDICATE_HFP_CALL_ID
// 地址：0x3f104
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* AT_INDICATE_HFP_CALL_ID(unsigned char, unsigned char, unsigned char, unsigned char, char const*,
   unsigned short, char const*, unsigned short) */

ulonglong AT_INDICATE_HFP_CALL_ID
                    (uchar param_1,uchar param_2,uchar param_3,uchar param_4,char *param_5,
                    ushort param_6,char *param_7,ushort param_8)

{
  return (ulonglong)CONCAT14(param_2,(uint)param_1);
}
