// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 att_conn_find、att_pkt_create、write_uint16、att_pkt_write、CsrPmemFree，操作全局量 LAB_0027c970，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027c92c
// 地址：0x27c92c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027c92c(undefined4 param_1,int param_2,undefined4 param_3,int param_4,ushort param_5,
                 undefined2 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = att_conn_find(param_1,param_3);
  uVar3 = 0xff7b;
  if (iVar2 != 0) {
    if (((*(ushort *)(iVar2 + 0x10) & 0x1f) == 0) || (param_2 << 0x19 < 0)) {
      if (param_4 == 0) {
        uVar3 = 1;
      }
      else if (param_5 < 0x201) {
        att_pkt_create(iVar2,param_2);
        write_uint16(iVar2 + 0x30,param_4);
        if (param_2 == 0x16) {
          write_uint16(iVar2 + 0x30,param_5);
          att_pkt_write(iVar2,param_7,param_6);
        }
        else {
          uVar4 = att_pkt_write(iVar2,param_7,param_6);
          if (param_2 << 0x18 < 0) {
            if (uVar4 < 0xc) {
              CsrPmemFree(*(undefined4 *)(iVar2 + 0x2c));
              uVar3 = 0xff77;
              *(undefined4 *)(iVar2 + 0x30) = 0;
              *(undefined4 *)(iVar2 + 0x2c) = 0;
            }
            else {
              att_dm_sm_data_sign_req
                        (iVar2,0,*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) & 0xffff,
                         *(int *)(iVar2 + 0x2c));
              uVar3 = 5;
              *(ushort *)(iVar2 + 0x10) = *(ushort *)(iVar2 + 0x10) | 0x4000;
            }
            goto LAB_0027c970;
          }
        }
        att_pkt_send(iVar2);
        uVar3 = 0;
      }
      else {
        uVar3 = 7;
      }
    }
    else {
      uVar3 = 0xff75;
    }
  }
LAB_0027c970:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
