// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_0026fdb4、L2CAUTO_Free，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00270888
// 地址：0x270888
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00270888(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x31ed70);
  }
  uVar1 = *(ushort *)(param_1 + 4);
  *(ushort *)(param_1 + 4) = uVar1 | 0x400;
  iVar3 = __stack_chk_guard;
  if ((uVar1 & 4) == 0) {
    if (*(short *)(param_1 + 6) != -1) {
      FUN_0026fdb4(param_1,param_2);
    }
    if (iVar2 == __stack_chk_guard) {
      L2CAUTO_Free(param_1,0,1);
      return;
    }
  }
  else {
    *(short *)(param_1 + 0x2c) = (short)param_2;
    if (iVar2 == iVar3) {
      L2CA_DisconnectReq(*(undefined2 *)(param_1 + 8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
