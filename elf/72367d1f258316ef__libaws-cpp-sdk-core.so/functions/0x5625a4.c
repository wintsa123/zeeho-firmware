// 功能：把单个 Base64 字符解码为6位数值：查询解码查找表，非法标记或严格模式下填充字符返回 -1，否则写出数值并返回0。
// 名称：FUN_005625a4
// 地址：0x5625a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005625a4(byte param_1,char *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = (&DAT_00642d48)[param_1];
  if ((cVar1 == -0x23) || ((cVar1 == -1 && (param_3 == '\0')))) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_2 = cVar1;
    uVar2 = 0;
  }
  return uVar2;
}
