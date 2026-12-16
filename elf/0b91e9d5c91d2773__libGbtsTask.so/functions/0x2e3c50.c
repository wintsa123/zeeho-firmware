// 功能：实现 CsrBtGattGetAttUuid：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattGetAttUuid
// 地址：0x2e3c50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattGetAttUuid(uint param_1,uint param_2,uint param_3,uint param_4,int param_5,
                        uint *param_6,undefined2 *param_7)

{
  int iVar1;
  char local_4c;

  iVar1 = __stack_chk_guard;
  local_4c = (char)param_1;
  if (local_4c == '\x02') {
    *param_7 = 1;
    *param_6 = param_1 >> 8 & 0xffff;
    param_6[1] = 0;
    param_6[2] = 0;
    param_6[3] = 0;
  }
  else {
    *param_7 = 2;
    param_6[3] = param_1 >> 8 & 0xff | (param_1 >> 0x18) << 0x10 | param_2 << 0x18 |
                 (param_1 >> 0x10 & 0xff) << 8;
    *param_6 = param_4 >> 8 & 0xff | (param_4 >> 0x18) << 0x10 | param_5 << 0x18 |
               (param_4 >> 0x10 & 0xff) << 8;
    param_6[1] = (param_3 >> 0x18) << 0x10 | param_4 << 0x18 | param_3 >> 8 & 0xff |
                 (param_3 >> 0x10 & 0xff) << 8;
    param_6[2] = param_2 >> 8 & 0xff | (param_2 >> 0x18) << 0x10 | param_3 << 0x18 |
                 (param_2 >> 0x10 & 0xff) << 8;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
