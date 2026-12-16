// 功能：实现 att_init：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、L2CA_RegisterFixedCidReq、L2CA_RegisterReq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_init
// 地址：0x2790b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_init(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x10);
  pvVar1 = memset(pvVar1,0,0x10);
  *param_1 = pvVar1;
  memset(pvVar1,0,0x10);
  local_34 = 0x20f;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_40 = 1;
  L2CA_RegisterFixedCidReq(ATT_IFACEQUEUE,4,&local_40,0);
  L2CA_RegisterReq(0x1f,ATT_IFACEQUEUE,1,0,0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
