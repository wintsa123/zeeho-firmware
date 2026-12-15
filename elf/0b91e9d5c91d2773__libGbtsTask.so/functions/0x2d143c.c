// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtGattStdBtConnIdCfmSend、CsrBtGattDiscoverServicesIndSend、__stack_chk_fail，操作全局量 LAB_002d14a6、LAB_002d14ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d143c
// 地址：0x2d143c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d143c(int param_1,uint param_2,undefined4 param_3,int param_4,undefined2 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;

  iVar1 = __stack_chk_guard;
  cVar3 = *(char *)(param_1 + 0x14);
  if (param_2 == 10) {
    if (cVar3 != '\x03') goto LAB_002d14a6;
    uVar2 = 0x2e;
    param_2 = 0;
LAB_002d14ac:
    CsrBtGattStdBtConnIdCfmSend
              (0x8012,*(undefined4 *)(param_1 + 0xc),param_2,uVar2,*(undefined4 *)(param_1 + 8));
    uVar2 = 0;
  }
  else {
    if (param_2 < 0xb) {
      if (param_2 != 0) goto LAB_002d14a6;
      if (cVar3 != '\x04') goto LAB_002d146c;
    }
    else {
      if (param_2 - 0xff79 < 2) {
LAB_002d146c:
        CsrBtGattDiscoverServicesIndSend(param_1,param_3,param_4,param_5,param_6);
        if (param_4 != 0xffff) {
          uVar2 = 1;
          goto LAB_002d1486;
        }
        cVar3 = *(char *)(param_1 + 0x14);
        param_2 = 0;
        uVar2 = 0x2e;
      }
      else {
LAB_002d14a6:
        uVar2 = 0x2d;
      }
      if (cVar3 != '\x04') goto LAB_002d14ac;
    }
    uVar2 = 0;
  }
LAB_002d1486:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
