// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004d0d0、LAB_0004d082，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004d054
// 地址：0x4d054
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d054(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;

  pbVar4 = (byte *)*param_1;
  if (pbVar4 < param_2) {
    iVar2 = 0;
    pbVar5 = pbVar4;
    do {
      pbVar4 = pbVar5 + 1;
      bVar1 = *pbVar5;
      if (bVar1 == 0x5c) {
        if (param_2 == pbVar4) goto LAB_0004d0d0;
        uVar6 = (uint)pbVar5[1];
        if (uVar6 < 0x2a) {
          if (uVar6 < 0x28) {
            if (param_2 <= pbVar4) goto LAB_0004d0d0;
          }
          else {
switchD_0004d0a6_caseD_5c:
            pbVar4 = pbVar5 + 2;
          }
        }
        else {
          if ((uVar6 - 0x5c & 0xff) < 0x19) {
            switch(pbVar5[1]) {
            case 0x5c:
            case 0x62:
            case 0x66:
            case 0x6e:
            case 0x72:
            case 0x74:
              goto switchD_0004d0a6_caseD_5c;
            }
          }
          if (param_2 <= pbVar4) {
LAB_0004d0d0:
            *param_1 = pbVar4;
            return 3;
          }
          while ((uVar6 - 0x30 < 8 &&
                 (pbVar4 = pbVar4 + 1, pbVar4 < param_2 && pbVar4 + ~(uint)pbVar5 < (byte *)0x3))) {
            uVar6 = (uint)*pbVar4;
          }
        }
      }
      else if (bVar1 == 0x28) {
        iVar2 = iVar2 + 1;
      }
      else if ((bVar1 == 0x29) && (iVar2 = iVar2 + -1, iVar2 == 0)) {
        uVar3 = 0;
        goto LAB_0004d082;
      }
      pbVar5 = pbVar4;
    } while (pbVar4 < param_2);
  }
  uVar3 = 3;
LAB_0004d082:
  *param_1 = pbVar4;
  return uVar3;
}
