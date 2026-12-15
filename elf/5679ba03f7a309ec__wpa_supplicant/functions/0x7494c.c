// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%u-%08X-%u"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007494c
// 地址：0x7494c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0007494c(undefined1 *param_1,char *param_2,size_t param_3)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 2);
  uVar1 = snprintf(param_2,param_3,"%u-%08X-%u",(uint)CONCAT11(*param_1,param_1[1]),
                   uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                   uVar1 >> 0x18,(uint)CONCAT11(param_1[6],param_1[7]));
  if ((int)uVar1 < 0) {
    param_2 = (char *)0x0;
  }
  else if (param_3 <= uVar1) {
    param_2 = (char *)0x0;
  }
  return param_2;
}
