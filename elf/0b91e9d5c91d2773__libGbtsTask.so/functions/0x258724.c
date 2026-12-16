// 功能：实现 SDS_Auto_Connect_Indication：初始化、分配或创建对象并建立所需关联；调用 sds_cid_match、CsrPmemAlloc、FUN_00257890、FUN_00257820、fsm_16bit_run，根据条件分支处理，读写参数对象字段。
// 名称：SDS_Auto_Connect_Indication
// 地址：0x258724
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDS_Auto_Connect_Indication(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  if ((sdscon[0x12] == '\0') &&
     (iVar3 = sds_cid_match(*(undefined2 *)(param_1 + 4)), uVar4 = sdscon._4_4_, iVar3 == 0)) {
    sdscb = (undefined4 *)CsrPmemAlloc(100);
    sdscon._4_4_ = sdscb;
    if (sdscon._0_4_ == 0) {
      sdscon._0_4_ = sdscb;
    }
    else {
      *(undefined4 **)uVar4 = sdscb;
    }
    *(undefined1 *)((int)sdscb + 0x12) = 0;
    *(undefined2 *)(sdscb + 7) = 0;
    sdscb[6] = 0;
    *(undefined2 *)((int)sdscb + 0x1e) = 0;
    sdscb[2] = 0;
    *(undefined1 *)(sdscb + 3) = 0;
    *(undefined2 *)((int)sdscb + 0xe) = 0;
    *(undefined2 *)(sdscb + 4) = 0;
    sdscb[8] = 0;
    *(undefined2 *)(sdscb + 9) = 0;
    *(undefined1 *)((int)sdscb + 0x26) = 0;
    FUN_00257890();
    *(undefined2 *)(sdscb + 0xe) = 0;
    FUN_00257820();
    puVar1 = sdscb;
    *sdscb = 0;
    puVar1[1] = 0;
    *(undefined1 *)((int)puVar1 + 0x5e) = 0;
    *(undefined2 *)(puVar1 + 0x18) = 0;
    if (sdscon[8] != '\0') {
      puVar1[1] = uVar4;
    }
    sdscon[8] = sdscon[8] + '\x01';
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    puVar1[2] = *(undefined4 *)(param_1 + 0xc);
    puVar1[3] = uVar4;
    *(undefined2 *)(puVar1 + 4) = *(undefined2 *)(param_1 + 4);
    fsm_16bit_run(&sds_fsm,(int)puVar1 + 0x12,2,param_1,0);
  }
  else {
    sdscb = (undefined4 *)0x0;
    L2CA_AutoConnectRsp(*(undefined1 *)(param_1 + 8),*(undefined2 *)(param_1 + 4),4,0,0,0);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
