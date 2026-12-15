// 功能：实现 cJSON_CreateNumber：初始化、分配或创建对象并建立所需关联；调用 FUN_002bc0b0、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：cJSON_CreateNumber
// 地址：0x2bdf84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_CreateNumber(void)

{
  int iVar1;
  int iVar2;
  double in_d0;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_002bc0b0();
  if (iVar2 != 0) {
    *(double *)(iVar2 + 0x18) = in_d0;
    *(undefined4 *)(iVar2 + 0xc) = 3;
    *(int *)(iVar2 + 0x14) = (int)(longlong)in_d0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
