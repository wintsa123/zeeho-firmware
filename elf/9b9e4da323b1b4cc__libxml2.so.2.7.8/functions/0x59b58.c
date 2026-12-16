// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00059b1a、xmlStrPrintf、xmlStrdup，使用字符串 "Memory allocation failed : %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00059b58
// 地址：0x59b58
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00059b58(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_d8 [204];

  if (param_1 == 0) {
    FUN_00059b1a(param_2,param_2,param_3,param_2);
  }
  else {
    xmlStrPrintf(auStack_d8,200,"Memory allocation failed : %s\n");
    uVar1 = xmlStrdup(auStack_d8);
    *(undefined4 *)(param_1 + 0x88) = 0xc;
    *(undefined4 *)(param_1 + 0x8c) = 2;
    *(undefined4 *)(param_1 + 0x90) = uVar1;
    if (*(code **)(param_1 + 0x84) != (code *)0x0) {
      (**(code **)(param_1 + 0x84))(*(undefined4 *)(param_1 + 0x80),param_1 + 0x88);
    }
  }
  return;
}
