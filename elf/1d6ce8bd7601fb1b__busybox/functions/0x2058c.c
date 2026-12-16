// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008a7b8、FUN_000974c8、FUN_0008b8ec、FUN_0001fb84，使用字符串 "single"，并访问全局量 LAB_00020626，根据条件分支处理。
// 名称：FUN_0002058c
// 地址：0x2058c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0002058c(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;

  iVar7 = 0;
  iVar8 = 0;
  iVar1 = FUN_0008b934(param_3);
  puVar5 = param_3 + iVar1;
  puVar4 = param_3;
  do {
    iVar1 = FUN_0008a7b8();
    puVar6 = puVar4;
    if (iVar1 == -1) {
      if (puVar4 == puVar5) break;
LAB_00020626:
      iVar1 = 0;
      iVar7 = 4;
LAB_000205f4:
      puVar6 = puVar5 + 1;
      *puVar5 = (char)iVar1;
      puVar5 = puVar6;
      if (iVar7 == 4) {
        if (iVar8 != 0) {
          pcVar2 = "single";
          if (iVar8 != 0x27) {
            pcVar2 = "double";
          }
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("unmatched %s quote",pcVar2);
        }
        if ((DAT_000d9238 != 0) && (iVar1 = FUN_0008b8ec(puVar4), iVar1 == 0)) goto LAB_0002063c;
        FUN_0001fb84(puVar4);
        param_2 = param_2 + -1;
        if (param_2 == 0) break;
LAB_000205d4:
        iVar7 = 0;
        puVar4 = puVar6;
      }
    }
    else {
      if (iVar7 == 2) {
        iVar7 = 0;
        goto LAB_000205f4;
      }
      if (iVar7 == 1) {
        if (iVar8 != iVar1) goto LAB_000205f4;
        iVar8 = 0;
        goto LAB_000205d4;
      }
      uVar3 = iVar1 - 9U & 0xff;
      if ((uVar3 == 0x17) || (uVar3 < 5)) {
        if (puVar4 != puVar5) goto LAB_00020626;
      }
      else if (iVar1 == 0x5c) {
        iVar7 = 2;
      }
      else {
        if ((iVar1 != 0x27) && (iVar1 != 0x22)) goto LAB_000205f4;
        iVar7 = 1;
        iVar8 = iVar1;
      }
    }
    puVar6 = puVar4;
    puVar4 = puVar6;
  } while (param_3 + param_1 != puVar5);
LAB_000205b6:
  *puVar5 = 0;
  return puVar6;
LAB_0002063c:
  do {
    iVar8 = FUN_0008a7b8();
  } while (iVar8 != -1);
  puVar6 = puVar4;
  puVar5 = puVar4;
  goto LAB_000205b6;
}
