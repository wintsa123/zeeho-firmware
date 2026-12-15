// 功能：实现 CsrBtFgets：处理相关业务逻辑；调用 CsrFileRead、CsrBtFtell、CsrBtFseek、__stack_chk_fail，操作全局量 LAB_0013da2a，根据条件分支处理，包含循环遍历。
// 名称：CsrBtFgets
// 地址：0x13d9c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFgets(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 local_30;
  int local_2c;

  uVar3 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
  if (param_2 != 0) {
    do {
      while( true ) {
        puVar4 = (undefined1 *)(param_1 + uVar3);
        iVar1 = CsrFileRead(puVar4,1,param_3,&local_30);
        if (iVar1 == 0) break;
        if ((iVar1 != 2) || (*puVar4 = 0, uVar3 == 0)) {
          param_1 = 0;
          goto LAB_0013da2a;
        }
        uVar3 = param_2 + 1;
        if (param_2 <= uVar3) goto LAB_0013da2a;
      }
      if (*(char *)(param_1 + uVar3) == '\r' || *(char *)(param_1 + uVar3) == '\n') {
        *puVar4 = 0;
        uVar2 = CsrBtFtell(param_3);
        CsrFileRead("",1,param_3,&local_30);
        CsrBtFseek(param_3,uVar2,0);
        uVar3 = param_2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
LAB_0013da2a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
