// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_0005b54c，使用字符串 "html"，并访问全局量 DAT_000f659c，根据条件分支处理。
// 名称：FUN_0005b660
// 地址：0x5b660
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005b660(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined *puVar3;

  if ((param_1[0x5a] << 0x12 < 0) || (DAT_000f659c == 0)) {
    return;
  }
  iVar1 = xmlStrEqual(param_2,"html");
  if (iVar1 == 0) {
    if (param_1[0x2f] < 1) {
      FUN_0005b54c(param_1,"html");
      if ((*param_1 != 0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x38), UNRECOVERED_JUMPTABLE != (code *)0x0)
         ) {
        (*UNRECOVERED_JUMPTABLE)(param_1[1],"html",0);
      }
    }
    iVar1 = xmlStrEqual(param_2,&DAT_000c95c4);
    if ((iVar1 == 0) && (iVar1 = xmlStrEqual(param_2,&DAT_000c724c), iVar1 == 0)) {
      if ((param_1[0x2f] < 2) &&
         (((((iVar1 = xmlStrEqual(param_2,"script"), iVar1 != 0 ||
             (iVar1 = xmlStrEqual(param_2,"style"), iVar1 != 0)) ||
            (iVar1 = xmlStrEqual(param_2,&DAT_000c961c), iVar1 != 0)) ||
           ((iVar1 = xmlStrEqual(param_2,&DAT_000c9624), iVar1 != 0 ||
            (iVar1 = xmlStrEqual(param_2,"title"), iVar1 != 0)))) ||
          (iVar1 = xmlStrEqual(param_2,"base"), iVar1 != 0)))) {
        if (2 < param_1[8]) {
          return;
        }
        puVar3 = &DAT_000c724c;
      }
      else {
        iVar1 = xmlStrEqual(param_2,"noframes");
        if (iVar1 != 0) {
          return;
        }
        iVar1 = xmlStrEqual(param_2,"frame");
        if (iVar1 != 0) {
          return;
        }
        iVar1 = xmlStrEqual(param_2,"frameset");
        if (iVar1 != 0) {
          return;
        }
        if (9 < param_1[8]) {
          return;
        }
        if (0 < param_1[0x2f]) {
          iVar1 = 0;
          do {
            iVar2 = xmlStrEqual(*(undefined4 *)(param_1[0x31] + iVar1 * 4),&DAT_000c95c4);
            if (iVar2 != 0) {
              return;
            }
            iVar2 = iVar1 * 4;
            iVar1 = iVar1 + 1;
            iVar2 = xmlStrEqual(*(undefined4 *)(param_1[0x31] + iVar2),&DAT_000c724c);
            if (iVar2 != 0) {
              return;
            }
          } while (iVar1 < param_1[0x2f]);
        }
        puVar3 = &DAT_000c95c4;
      }
      FUN_0005b54c(param_1,puVar3);
      if ((*param_1 != 0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x38), UNRECOVERED_JUMPTABLE != (code *)0x0)
         ) {
                    /* WARNING: Could not recover jumptable at 0x0005b77e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1[1],puVar3,0);
        return;
      }
    }
  }
  return;
}
