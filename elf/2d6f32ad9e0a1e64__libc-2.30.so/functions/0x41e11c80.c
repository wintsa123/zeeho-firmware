// 功能：实现 __fread_unlocked_chk：处理相关业务逻辑；调用 FUN_41e2ee08、__chk_fail、_IO_sgetn，根据条件分支处理，返回处理结果。
// 名称：__fread_unlocked_chk
// 地址：0x41e11c80
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __fread_unlocked_chk(void *param_1,uint param_2,uint param_3,uint param_4,_IO_FILE *param_5)

{
  size_t sVar1;
  uint uVar2;
  size_t sVar3;

  sVar3 = param_4 * param_3;
  if (((param_3 != 0 && 0xffff < (param_4 | param_3)) &&
      (uVar2 = FUN_41e2ee08(sVar3,param_3), uVar2 != param_4)) || (param_2 < sVar3)) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  uVar2 = 0;
  if ((sVar3 == 0) || (sVar1 = _IO_sgetn(param_5,param_1,sVar3), uVar2 = param_4, sVar3 == sVar1)) {
    return uVar2;
  }
  uVar2 = FUN_41e2ee08(sVar1,param_3);
  return uVar2;
}
