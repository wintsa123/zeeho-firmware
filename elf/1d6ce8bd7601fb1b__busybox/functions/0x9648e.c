// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000964fa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009648e
// 地址：0x9648e
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009648e(undefined4 *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  pbVar2 = (byte *)*param_1;
  if (*pbVar2 == 0x2f) {
    iVar1 = -8;
  }
  else {
    iVar5 = 4;
    uVar4 = 0;
    iVar1 = 8;
    do {
      if ((10 < *pbVar2 - 0x2f) && (*pbVar2 != 0)) goto LAB_000964fa;
      uVar3 = 0;
      while( true ) {
        uVar6 = (uint)*pbVar2;
        if (9 < uVar6 - 0x30) break;
        uVar3 = (uVar3 * 10 + uVar6) - 0x30;
        pbVar2 = pbVar2 + 1;
        if (0xff < uVar3) goto LAB_000964fa;
      }
      if (uVar6 == 0x2e) {
        pbVar2 = pbVar2 + 1;
      }
      uVar6 = (uint)*pbVar2;
      if ((uVar6 != 0x2f) && (uVar6 != 0)) {
        iVar1 = iVar1 + 8;
      }
      uVar4 = uVar3 | uVar4 << 8;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (uVar6 != 0) {
      if ((uVar6 != param_3) || (pbVar2[1] == 0)) {
LAB_000964fa:
        return -iVar1;
      }
      pbVar2 = pbVar2 + 1;
    }
    *param_2 = uVar4;
    *param_1 = pbVar2;
  }
  return iVar1;
}
