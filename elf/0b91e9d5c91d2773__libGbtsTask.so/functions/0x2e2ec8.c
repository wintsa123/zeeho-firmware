// 功能：实现 CsrBtGattAccessIndGetParams：查询、读取或获取所需数据；调用 CsrCmnListSearch、__stack_chk_fail，操作全局量 LAB_002e2f44，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAccessIndGetParams
// 地址：0x2e2ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAccessIndGetParams
               (int param_1,short param_2,undefined2 param_3,undefined4 *param_4,uint *param_5,
               undefined2 *param_6,undefined4 *param_7)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 local_34;
  short local_32 [3];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_34 = param_3;
  local_32[0] = param_2;
  iVar2 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindAttrHandle,&local_34);
  if (iVar2 != 0) {
    if (local_32[0] == 0) {
      *param_4 = 0x10000;
      *param_6 = 0xffff;
      *param_5 = 0;
      *(undefined1 *)param_7 = 0;
      *(undefined1 *)((int)param_7 + 1) = 0;
      *(undefined1 *)((int)param_7 + 2) = 0;
      *(undefined1 *)((int)param_7 + 3) = 0;
      *(undefined1 *)(param_7 + 1) = 0;
      *(undefined1 *)((int)param_7 + 5) = 0;
      *(undefined1 *)((int)param_7 + 6) = 0;
      *(undefined1 *)((int)param_7 + 7) = 0;
      *(undefined1 *)(param_7 + 2) = 0;
      *(undefined1 *)((int)param_7 + 9) = 0;
      *(undefined1 *)((int)param_7 + 10) = 0;
      *(undefined1 *)((int)param_7 + 0xb) = 0;
      goto LAB_002e2f44;
    }
    iVar3 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindConnectedCid,local_32);
    if (iVar3 != 0) {
      uVar1 = *(undefined2 *)(iVar3 + 0x28);
      *param_4 = *(undefined4 *)(iVar3 + 0x20);
      *param_6 = uVar1;
      uVar4 = *(undefined4 *)(iVar3 + 0x10);
      uVar5 = *(undefined4 *)(iVar3 + 0x14);
      *param_7 = *(undefined4 *)(iVar3 + 0xc);
      param_7[1] = uVar4;
      param_7[2] = uVar5;
      *param_5 = (uint)((*(ushort *)(iVar3 + 0x18) & 0x18) == 0);
      goto LAB_002e2f44;
    }
  }
  iVar2 = 0;
LAB_002e2f44:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
