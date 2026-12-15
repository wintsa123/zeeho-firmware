// 功能：实现 duck：处理相关业务逻辑；调用 ClientSink::duck、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，返回处理结果。
// 名称：duck
// 地址：0x23e08
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::duck(int, int) */

undefined4 ClientSink::duck(int param_1,int param_2)

{
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSink.cpp","duck",0x23c,
             "The API was deprecated, please call SPAudioSetting duck and unduck API\n");
  return 0;
}
