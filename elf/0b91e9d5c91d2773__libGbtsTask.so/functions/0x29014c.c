// 功能：实现 CsrBtGetLanguageBaseAttributeIdElement：查询、读取或获取所需数据；调用 CsrBtSdcGetUint16Value、CsrBtReturnSizeDescriptorValue、FUN_0028f940、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGetLanguageBaseAttributeIdElement
// 地址：0x29014c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGetLanguageBaseAttributeIdElement
               (uint param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  byte local_31;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  *param_5 = 0;
  iVar1 = CsrBtSdcGetUint16Value();
  if (((iVar1 == 0) ||
      (iVar1 = CsrBtSdcGetUint16Value(param_1,param_2,param_3 + 3,param_4 + 2), iVar1 == 0)) ||
     (iVar1 = CsrBtSdcGetUint16Value(param_1,param_2,param_3 + 6,param_4 + 4), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    if (param_3 + 10U < param_1) {
      if ((*(byte *)(param_2 + param_3 + 9) & 0xf8) == 0x30) {
        local_31 = 0;
        local_30 = CsrBtReturnSizeDescriptorValue();
        iVar1 = FUN_0028f940(param_1,param_2,0x30,param_3 + 10U,&local_30,&local_31);
        if (iVar1 != 0) {
          *param_5 = local_31 + 1 + param_3 + 9;
        }
      }
    }
    uVar2 = 1;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
