// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrMblkMallocCreate、rfc_create_uih_header、rfc_calc_crbit、write_uints、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027f34c
// 地址：0x27f34c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027f34c(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined1 param_5,
                 undefined2 param_6)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_30;
  int local_2c;

  uVar5 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
  iVar3 = CsrMblkMallocCreate(&local_30,0xe);
  if (iVar3 != 0) {
    rfc_create_uih_header(0,&local_30,10,param_3,0);
    if (*(char *)(*param_2 + 6) != '\a') {
      uVar1 = *(ushort *)(*param_1 + 0x34);
      if (param_4 == 0) {
        if ((uVar1 & 0x800) == 0) {
          uVar5 = 0xf0;
        }
        else {
          uVar5 = 0;
        }
      }
      else if ((uVar1 & 0x800) == 0) {
        uVar5 = 0xe0;
      }
      else {
        uVar5 = 0;
      }
    }
    uVar2 = *(undefined1 *)(*param_1 + 0x36);
    iVar4 = rfc_calc_crbit(param_3,param_4,1);
    write_uints(&local_30,0xd26,iVar4 << 1 | 0x81,0x11,*(undefined1 *)(*param_2 + 7),uVar5,
                *(undefined1 *)(*param_2 + 0x3e),0,param_6,0,param_5,uVar2);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
