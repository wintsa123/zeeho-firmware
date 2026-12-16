// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0005063c、curl_msnprintf、FUN_00023bd0、FUN_00023c48、FUN_00023c6c，使用字符串 "%c%03d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033698
// 地址：0x33698
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00033698(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_8;
  undefined4 uStack_4;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar5 = iVar4 + 0x2a4;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0005063c(*(int *)(iVar4 + 0x38) % 0x1a);
  cVar3 = *(char *)(iVar4 + 0x2c6) + '\x01';
  *(char *)(iVar4 + 0x2c6) = cVar3;
  curl_msnprintf(iVar4 + 0x2c0,5,"%c%03d",iVar1 + 0x41,cVar3);
  FUN_00023bd0(iVar5);
  iVar1 = FUN_00023c48(iVar5,"%s %s",iVar4 + 0x2c0,param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_00023c6c(iVar5);
    FUN_0003cce8(param_1,iVar4 + 0x248,uVar2,&uStack_8);
    return;
  }
  return;
}
