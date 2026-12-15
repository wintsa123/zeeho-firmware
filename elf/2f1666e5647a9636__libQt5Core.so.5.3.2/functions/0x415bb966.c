// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qstricmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415bb966
// 地址：0x415bb966
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415bb966(char *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;

  iVar2 = qstricmp(param_1,(char *)param_2);
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    pbVar6 = (byte *)(param_1 + -1);
    while( true ) {
      pbVar6 = pbVar6 + 1;
      uVar4 = (uint)*pbVar6;
      if (uVar4 == 0) break;
      if ((uVar4 - 0x30 < 10) || ((uVar4 | 0x20) - 0x61 < 0x1a)) {
        do {
          pbVar5 = param_2;
          uVar3 = (uint)*pbVar5;
          if (uVar3 == 0) {
            return false;
          }
        } while ((9 < uVar3 - 0x30) && (param_2 = pbVar5 + 1, 0x19 < (uVar3 | 0x20) - 0x61));
        if (uVar4 - 0x41 < 0x1a) {
          uVar4 = uVar4 + 0x20 & 0xff;
        }
        if (uVar3 - 0x41 < 0x1a) {
          uVar3 = uVar3 + 0x20 & 0xff;
        }
        if (uVar3 != uVar4) {
          return false;
        }
        param_2 = pbVar5 + 1;
      }
    }
    param_2 = param_2 + -1;
    do {
      param_2 = param_2 + 1;
      uVar4 = (uint)*param_2;
      if ((uVar4 == 0) || (uVar4 - 0x30 < 10)) break;
    } while (0x19 < (uVar4 | 0x20) - 0x61);
    bVar1 = uVar4 == 0;
  }
  return bVar1;
}
