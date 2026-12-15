// 功能：实现 androidSetThreadName：设置、写入或发送数据；调用 prctl，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：androidSetThreadName
// 地址：0x1d0b4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void androidSetThreadName(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;

  bVar3 = false;
  bVar2 = false;
  pcVar4 = param_1;
  while( true ) {
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    if (cVar1 == '\0') break;
    pcVar4 = pcVar5;
    if (cVar1 == '.') {
      bVar3 = true;
    }
    else if (cVar1 == '@') {
      bVar2 = true;
    }
  }
  if (((0xe < (int)pcVar4 - (int)param_1) && (!bVar2)) && (bVar3)) {
    param_1 = param_1 + ((int)pcVar4 - (int)param_1) + -0xf;
  }
  prctl(0xf,param_1,0,0,0,param_2,param_3);
  return;
}
