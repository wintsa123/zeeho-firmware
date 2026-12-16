// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 builtin_strncpy、QMetaObject::tr，使用字符串 "file to open is a directory"，包含循环遍历，读写参数对象字段。
// 名称：FUN_41575f18
// 地址：0x41575f18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_41575f18(char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char local_34 [4];
  undefined4 auStack_30 [7];

  pcVar3 = "file to open is a directory";
  pcVar1 = local_34;
  do {
    pcVar5 = pcVar1;
    pcVar4 = pcVar3 + 8;
    uVar2 = *(undefined4 *)(pcVar3 + 4);
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
    *(undefined4 *)(pcVar5 + 4) = uVar2;
    pcVar3 = pcVar4;
    pcVar1 = pcVar5 + 8;
  } while (pcVar4 != "ory");
  builtin_strncpy(pcVar5 + 8,"ory",4);
  QMetaObject::tr(param_1,(char *)&QIODevice::staticMetaObject,(int)local_34);
  return param_1;
}
