// 功能：内部函数：作为内部辅助例程执行数据处理；调用 att_conn_find、att_pkt_create、write_uint16、att_pkt_send、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0027c870
// 地址：0x27c870
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027c870(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,short *param_5,
                 ushort param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  short *psVar5;

  iVar1 = __stack_chk_guard;
  uVar4 = 0xff7b;
  iVar2 = att_conn_find(param_1,param_3);
  if (iVar2 != 0) {
    uVar4 = *(ushort *)(iVar2 + 0x10) & 0x1f;
    if ((*(ushort *)(iVar2 + 0x10) & 0x1f) == 0) {
      if (*param_5 == 0) {
        uVar4 = 1;
      }
      else if (param_6 < 0x201) {
        uVar3 = att_pkt_create(iVar2,param_2);
        if ((uVar3 & 0x1ffff) >> 1 <= param_4) {
          uVar3 = att_pkt_create(iVar2,param_2);
          param_4 = (uVar3 & 0x1ffff) >> 1;
        }
        if (param_4 != 0) {
          psVar5 = param_5 + -1;
          do {
            psVar5 = psVar5 + 1;
            write_uint16(iVar2 + 0x30,*psVar5);
          } while (psVar5 != param_5 + (param_4 - 1 & 0xffff));
        }
        if (param_2 == 0xc) {
          write_uint16(iVar2 + 0x30,param_6);
        }
        att_pkt_send(iVar2);
      }
      else {
        uVar4 = 7;
      }
    }
    else {
      uVar4 = 0xff75;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
