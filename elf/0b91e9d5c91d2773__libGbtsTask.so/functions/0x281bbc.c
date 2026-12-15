// 功能：实现 rfc_validate_msc_params：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_validate_msc_params
// 地址：0x281bbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_validate_msc_params(uint param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if ((-1 < param_2 << 0x1e) || ((param_1 & 0x800) != 0)) {
    bVar1 = *param_3;
    if ((bVar1 < 0x80) && ((int)((uint)bVar1 << 0x1f) < 0)) {
      *param_3 = bVar1 << 1 | 1;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
