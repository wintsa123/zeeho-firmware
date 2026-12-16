// 功能：实现 att_exchange_mtu_req：处理相关业务逻辑；调用 att_conn_find、att_pkt_create、write_uint16、ap_is_log_enable、get_log_level，操作全局量 DAT_002fd634、LAB_0027cad2，根据条件分支处理，读写参数对象字段。
// 名称：att_exchange_mtu_req
// 地址：0x27ca14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_exchange_mtu_req(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ulonglong uVar9;
  ulonglong uVar10;

  uVar6 = __stack_chk_guard;
  iVar1 = att_conn_find(param_1,*(undefined2 *)(param_2 + 4));
  if (iVar1 == 0) {
    uVar5 = (uint)*(ushort *)(param_2 + 6);
    uVar7 = 0xff7b;
  }
  else if ((*(ushort *)(iVar1 + 0x10) & 0x1f) == 0) {
    uVar5 = (uint)*(ushort *)(param_2 + 6);
    if ((*(ushort *)(iVar1 + 6) & 0x18) == 0) {
      uVar7 = 6;
    }
    else {
      if (0x16 < uVar5) {
        uVar7 = (uint)*(ushort *)(iVar1 + 10);
        if (uVar7 == 0) {
          uVar7 = 0x20f;
        }
        uVar4 = *(ushort *)(param_2 + 6);
        if (uVar7 <= uVar5) {
          uVar4 = (ushort)uVar7;
        }
        *(ushort *)(iVar1 + 10) = uVar4;
        att_pkt_create(iVar1,2);
        write_uint16(iVar1 + 0x30,*(undefined2 *)(iVar1 + 10));
        uVar9 = ap_is_log_enable();
        uVar10 = uVar9 & 0xffffffff00000000;
        if (((int)uVar9 != 0) && (uVar10 = get_log_level(), 1 < (int)uVar10)) {
          uVar10 = __android_log_print(4,&DAT_002fd634,0x31f414,0x31f3e0,*(undefined2 *)(iVar1 + 10)
                                      );
        }
        uVar3 = (uint)(uVar10 >> 0x20);
        uVar2 = (uint)uVar10;
        uVar7 = __stack_chk_guard;
        if (uVar6 == __stack_chk_guard) {
          att_pkt_send(iVar1);
          return;
        }
        goto LAB_0027cad2;
      }
      uVar7 = 0xff77;
    }
  }
  else {
    uVar5 = (uint)*(ushort *)(param_2 + 6);
    uVar7 = 0xff75;
  }
  bVar8 = uVar6 == __stack_chk_guard;
  uVar2 = uVar6;
  uVar3 = __stack_chk_guard;
  uVar6 = uVar5;
  if (bVar8) {
    att_exchange_mtu_cfm(*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4));
    return;
  }
LAB_0027cad2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2,uVar3,uVar6,uVar7);
}
