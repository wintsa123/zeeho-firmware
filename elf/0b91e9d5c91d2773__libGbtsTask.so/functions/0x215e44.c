// 功能：实现 namePartDeserialise：处理相关业务逻辑；调用 CsrUint16Des、CsrPmemAlloc、memset、__stack_chk_fail，操作全局量 LAB_00215ed2，根据条件分支处理，包含循环遍历。
// 名称：namePartDeserialise
// 地址：0x215e44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void namePartDeserialise(int param_1,int *param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ushort local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  CsrUint16Des(&local_2e,param_1,param_2);
  uVar3 = 0;
  if (local_2e != 0) {
    uVar3 = 0;
    uVar4 = 0;
    do {
      uVar5 = uVar4 & 0x1f;
      if (uVar5 == 0) {
        pvVar1 = (void *)CsrPmemAlloc(0x20);
        pvVar1 = memset(pvVar1,0,0x20);
        uVar3 = uVar3 + 1 & 0xff;
        *(void **)(param_3 + (uVar4 >> 5) * 4) = pvVar1;
      }
      else {
        pvVar1 = *(void **)(param_3 + (uVar4 >> 5) * 4);
      }
      uVar4 = uVar4 + 1 & 0xff;
      *(undefined1 *)((int)pvVar1 + uVar5) = *(undefined1 *)(param_1 + *param_2);
      *param_2 = *param_2 + 1;
    } while (uVar4 < local_2e);
    if (7 < uVar3) goto LAB_00215ed2;
  }
  do {
    iVar2 = (int)(short)uVar3;
    uVar3 = uVar3 + 1 & 0xff;
    *(undefined4 *)(param_3 + iVar2 * 4) = 0;
  } while (uVar3 < 8);
LAB_00215ed2:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
