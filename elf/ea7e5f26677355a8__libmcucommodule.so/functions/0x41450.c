// 功能：组装五字节音效关闭状态帧，计算中间两字节的校验和，写入结束标记并返回 5。
// 名称：buildsoundeffectclosedownstatus
// 地址：0x41450
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::buildsoundeffectclosedownstatus(unsigned char*) */

undefined4 __thiscall
MCUCOMModule::buildsoundeffectclosedownstatus(MCUCOMModule *this,uchar *param_1)

{
  uchar uVar1;

  *param_1 = '~';
  param_1[1] = '\x03';
  param_1[2] = 0xf7;
  uVar1 = checkSum(this,param_1 + 1,2);
  param_1[4] = 0xef;
  param_1[3] = uVar1;
  return 5;
}
