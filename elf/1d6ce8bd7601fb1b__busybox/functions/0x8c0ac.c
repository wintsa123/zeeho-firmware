// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008b2c4、FUN_0009f768、FUN_0009c2f6、FUN_000986b4，使用字符串 "XXXXXX"，并访问全局量 LAB_0008c0c2，根据条件分支处理。
// 名称：FUN_0008c0ac
// 地址：0x8c0ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008c0ac(undefined1 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_78 [104];

  uVar1 = FUN_0008b934();
  if (5 < uVar1) {
    iVar3 = FUN_0008b2c4(param_1 + (uVar1 - 6),"XXXXXX",6);
    if (iVar3 == 0) {
      iVar3 = 100;
      while( true ) {
        FUN_0009f768(param_1 + (uVar1 - 6));
        iVar4 = FUN_0009c2f6(param_1,auStack_78);
        if (iVar4 != 0) break;
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          *param_1 = 0;
          puVar2 = (undefined4 *)FUN_000986b4();
          *puVar2 = 0x11;
          return param_1;
        }
      }
      piVar5 = (int *)FUN_000986b4();
      if (*piVar5 == 2) {
        return param_1;
      }
      goto LAB_0008c0c2;
    }
  }
  puVar2 = (undefined4 *)FUN_000986b4();
  *puVar2 = 0x16;
LAB_0008c0c2:
  *param_1 = 0;
  return param_1;
}
