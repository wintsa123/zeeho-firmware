// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 BKV_Scan16Single、CsrBtCmL2caConftabMtu、BKV_Scan16Range、CsrBtCmL2caConftabMps、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a9e54
// 地址：0x1a9e54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a9e54(int param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  ushort local_20;
  ushort local_1e;
  int local_1c;

  iVar3 = param_1 + 0x30;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  local_1e = 0;
  iVar1 = BKV_Scan16Single(iVar3,1,&local_20);
  if (iVar1 == 0) {
    CsrBtCmL2caConftabMtu
              (*(undefined4 *)(param_1 + 0x30),param_1 + 0x34,1,*(undefined2 *)(param_1 + 0x42));
  }
  else {
    *(ushort *)(param_1 + 0x42) = local_20;
  }
  iVar1 = BKV_Scan16Single(iVar3,0x102,&local_20);
  if (iVar1 == 0) {
    CsrBtCmL2caConftabMtu
              (*(undefined4 *)(param_1 + 0x30),param_1 + 0x34,0,*(undefined2 *)(param_1 + 0x40));
  }
  else {
    *(ushort *)(param_1 + 0x40) = local_20;
  }
  iVar1 = BKV_Scan16Single(iVar3,0x12,&local_20);
  if (iVar1 != 0) {
    iVar1 = BKV_Scan16Range(iVar3,0x317,&local_20,&local_1e);
    if (iVar1 == 0) {
      CsrBtCmL2caConftabMps
                (*(undefined4 *)(param_1 + 0x30),param_1 + 0x34,1,*(undefined2 *)(param_1 + 0x44),
                 *(undefined2 *)(param_1 + 0x44));
    }
    else {
      uVar2 = local_1e;
      if (local_1e < local_20) {
        uVar2 = local_20;
      }
      *(ushort *)(param_1 + 0x44) = uVar2;
    }
    iVar1 = BKV_Scan16Range(iVar3,0x318,&local_20,&local_1e);
    if (iVar1 == 0) {
      CsrBtCmL2caConftabMps
                (*(undefined4 *)(param_1 + 0x30),param_1 + 0x34,0,1,*(undefined2 *)(param_1 + 0x40))
      ;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
