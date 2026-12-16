// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ef70，使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f028
// 地址：0x3f028
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003f028(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte bStack_99;
  byte local_98 [132];

  if (0xff < param_3) {
    return 0x2b;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    iVar3 = FUN_0003ef70(param_1,local_98,param_3 - 1 >> 1);
    if (iVar3 == 0) {
      if (param_3 - 1 != 0) {
        puVar5 = param_2 + param_3 + 1;
        pbVar4 = &bStack_99;
        puVar2 = param_2 + 2;
        do {
          param_2 = puVar2;
          pbVar4 = pbVar4 + 1;
          cVar1 = "0123456789abcdef"[*pbVar4 >> 4];
          param_2[-1] = "0123456789abcdef"[*pbVar4 & 0xf];
          param_2[-2] = cVar1;
          puVar2 = param_2 + 2;
        } while (puVar5 != param_2 + 2);
      }
      *param_2 = 0;
    }
  }
  else {
    iVar3 = 0x2b;
  }
  return iVar3;
}
