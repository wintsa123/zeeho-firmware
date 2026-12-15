// 功能：实现 MCB_ConnectReq：初始化、分配或创建对象并建立所需关联；调用 MCB_RetryCidFifoPop、MCB_FindProtocol、CIDME_NewCidcb、L2CA_ConnectCfm、tbdaddr_copy_from_public_bd_addr，操作全局量 LAB_0026f560，根据条件分支处理，读写参数对象字段。
// 名称：MCB_ConnectReq
// 地址：0x26f4a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_ConnectReq(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *local_34;
  undefined1 auStack_30 [12];
  int local_24;

  uVar5 = (uint)*(ushort *)(param_1 + 2);
  local_24 = __stack_chk_guard;
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar9 = 0;
  }
  else {
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) + 1;
    uVar9 = MCB_RetryCidFifoPop();
    uVar5 = (uint)*(ushort *)(param_1 + 2);
  }
  iVar6 = MCB_FindProtocol(uVar5);
  if (iVar6 != 0) {
    piVar7 = (int *)CIDME_NewCidcb(uVar9);
    if (piVar7 == (int *)0x0) {
      L2CA_ConnectCfm(param_1 + 4,0,*(undefined2 *)(iVar6 + 4),*(undefined2 *)(param_1 + 2),0x805,
                      *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(iVar6 + 10));
    }
    else {
      iVar10 = param_1 + 4;
      tbdaddr_copy_from_public_bd_addr(auStack_30,iVar10);
      iVar8 = CH_Connect(auStack_30,*(undefined2 *)(param_1 + 2),&local_34,0);
      if (iVar8 == 0) {
        CIDME_InitCidcb(piVar7,local_34,0,iVar6,*(undefined2 *)(param_1 + 0xc),
                        *(undefined2 *)(param_1 + 0xe));
        uVar1 = *(undefined2 *)(iVar6 + 4);
        uVar4 = *(undefined2 *)(iVar6 + 10);
        uVar2 = *(undefined2 *)(param_1 + 2);
        iVar6 = piVar7[2];
        *piVar7 = *local_34;
        uVar3 = *(undefined2 *)(param_1 + 0xe);
        *local_34 = (int)piVar7;
        L2CA_ConnectCfm(iVar10,(short)iVar6,uVar1,uVar2,0x817,uVar3,uVar4);
        if (*(short *)(param_1 + 0x12) != 0) {
          iVar6 = CsrMemDup(param_1 + 0x12,4);
          piVar7[6] = iVar6;
        }
        CID_ConnectReq(piVar7);
        iVar6 = dm_acl_is_connected(piVar7[1] + -0x58);
        if (iVar6 != 0) {
          CID_AclReady(piVar7);
        }
        goto LAB_0026f560;
      }
      CIDME_FreeCidcb(piVar7);
      L2CA_ConnectCfm(iVar10,0,*(undefined2 *)(iVar6 + 4),*(undefined2 *)(param_1 + 2),iVar8,
                      *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(iVar6 + 10));
    }
    uVar9 = L2CAUTO_FindInstance(0,param_1 + 4,*(undefined2 *)(param_1 + 2),0x5fa);
    L2CAUTO_Free(uVar9,0,1);
  }
LAB_0026f560:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
