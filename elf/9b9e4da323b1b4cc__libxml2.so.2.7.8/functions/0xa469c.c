// 功能：实现 xmlNodeDumpOutput：输出日志或调试信息；调用 xmlInitParser、memset、FUN_000a29c4、xmlGetIntSubset、xmlIsXHTML，使用字符串 "UTF-8"，根据条件分支处理。
// 名称：xmlNodeDumpOutput
// 地址：0xa469c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNodeDumpOutput(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                      char *param_6)

{
  int iVar1;
  undefined1 auStack_9c [16];
  char *local_8c;
  int local_84;
  undefined4 uStack_80;
  uint local_7c;
  undefined4 local_78;
  uint local_74;

  xmlInitParser();
  if ((param_1 != 0) && (param_3 != 0)) {
    if (param_6 == (char *)0x0) {
      param_6 = "UTF-8";
    }
    memset(auStack_9c,0,0x7c);
    local_74 = (uint)(param_5 != 0);
    local_8c = param_6;
    local_84 = param_1;
    uStack_80 = param_2;
    local_78 = param_4;
    FUN_000a29c4(auStack_9c);
    local_7c = local_7c | 0x20;
    iVar1 = xmlGetIntSubset(param_2);
    if ((iVar1 == 0) ||
       (iVar1 = xmlIsXHTML(*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x34)), iVar1 < 1))
    {
      FUN_000a3dc8(auStack_9c,param_3);
    }
    else {
      FUN_000a33a4(auStack_9c,param_3);
    }
  }
  return;
}
