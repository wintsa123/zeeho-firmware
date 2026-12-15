// 功能：实现 ObexUtilServGetWithHeaderResponseEx：查询、读取或获取所需数据；调用 CsrPmemFree、FUN_00161c20、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServGetWithHeaderResponseEx
// 地址：0x161de0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServGetWithHeaderResponseEx
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined1 param_5,undefined4 param_6,undefined4 *param_7,undefined4 *param_8,
               undefined2 param_9,undefined4 *param_10,undefined2 param_11,undefined4 *param_12,
               undefined4 *param_13,undefined2 param_14,undefined1 param_15)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_54;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(0);
  if (param_3 == (undefined4 *)0x0) {
    local_54 = 0;
  }
  else {
    local_54 = *param_3;
    *param_3 = 0;
  }
  CsrPmemFree(0);
  uVar6 = 0;
  if (param_7 != (undefined4 *)0x0) {
    uVar6 = *param_7;
    *param_7 = 0;
  }
  CsrPmemFree(0);
  uVar5 = 0;
  if (param_8 != (undefined4 *)0x0) {
    uVar5 = *param_8;
    *param_8 = 0;
  }
  CsrPmemFree(0);
  uVar4 = 0;
  if (param_10 != (undefined4 *)0x0) {
    uVar4 = *param_10;
    *param_10 = 0;
  }
  CsrPmemFree(0);
  uVar3 = 0;
  if (param_12 != (undefined4 *)0x0) {
    uVar3 = *param_12;
    *param_12 = 0;
  }
  CsrPmemFree(0);
  if (param_13 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_13;
    *param_13 = 0;
  }
  FUN_00161c20(param_1,param_2,local_54,6,param_4,param_5,param_6,uVar6,uVar5,param_9,uVar4,param_11
               ,uVar3,uVar2,param_14,param_15);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
