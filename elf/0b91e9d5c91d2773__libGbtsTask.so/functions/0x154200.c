// 功能：实现 CsrBtObexUtilExtractApplicationParametersHeaderValueField：查询、读取或获取所需数据；调用 CsrGeneralWarningWithInfo、__stack_chk_fail，使用字符串 "Application response header is not found "，并访问全局量 LAB_00154242，根据条件分支处理。
// 名称：CsrBtObexUtilExtractApplicationParametersHeaderValueField
// 地址：0x154200
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexUtilExtractApplicationParametersHeaderValueField
               (int param_1,uint param_2,uint param_3,undefined1 *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  *param_4 = 0;
  *param_5 = 0;
  uVar2 = 0;
  if (param_1 != 0) {
    if (3 < param_2) {
      if (*(char *)(param_1 + 3) == 'L') {
        uVar3 = 4;
        iVar5 = 5;
      }
      else {
        pcVar4 = (char *)(param_1 + 3);
        uVar3 = 4;
        do {
          if (uVar3 == param_2) goto LAB_00154242;
          pcVar4 = pcVar4 + 1;
          uVar3 = uVar3 + 1 & 0xffff;
        } while (*pcVar4 != 'L');
        iVar5 = uVar3 + 1;
      }
      if (CONCAT11(*(undefined1 *)(param_1 + uVar3),*(undefined1 *)(param_1 + iVar5)) != 0) {
        for (uVar3 = uVar3 + 2; uVar3 = uVar3 & 0xffff, uVar3 < param_2;
            uVar3 = uVar3 + *(byte *)(param_1 + uVar3 + 1) + 2) {
          if (*(byte *)(param_1 + uVar3) == param_3) {
            uVar2 = 1;
            *param_4 = *(undefined1 *)(param_1 + uVar3 + 1);
            *param_5 = uVar3 + 2 + param_1;
            goto LAB_00154260;
          }
        }
        uVar2 = 0;
        goto LAB_00154260;
      }
    }
LAB_00154242:
    CsrGeneralWarningWithInfo
              (&DAT_00311d20,0,0,"Application response header is not found\n",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
               ,0x18b);
    uVar2 = 0;
  }
LAB_00154260:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
