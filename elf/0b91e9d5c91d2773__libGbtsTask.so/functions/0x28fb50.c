// 功能：实现 CsrBtSdcGetTypeDescriptorInsideList：查询、读取或获取所需数据；调用 CsrBtReturnSizeDescriptorValue、FUN_0028f940、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdcGetTypeDescriptorInsideList
// 地址：0x28fb50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcGetTypeDescriptorInsideList
               (uint param_1,int param_2,uint param_3,byte *param_4,undefined4 *param_5,int *param_6
               )

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  byte local_31;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_3 < param_1) {
    local_31 = 0;
    bVar3 = *(byte *)(param_2 + param_3) & 0xf8;
    local_30 = CsrBtReturnSizeDescriptorValue(*(byte *)(param_2 + param_3));
    iVar2 = FUN_0028f940(param_1,param_2,bVar3,param_3 + 1,&local_30,&local_31);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 1;
      *param_4 = bVar3;
      *param_5 = local_30;
      *param_6 = local_31 + 1;
    }
  }
  else {
    uVar1 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
