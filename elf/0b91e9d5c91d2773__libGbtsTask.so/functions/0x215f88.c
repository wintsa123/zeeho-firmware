// 功能：实现 iacPartDeserialise：处理相关业务逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail，操作全局量 LAB_0021600c，根据条件分支处理，包含循环遍历。
// 名称：iacPartDeserialise
// 地址：0x215f88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void iacPartDeserialise(int param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  if (param_4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    uVar5 = 0;
    do {
      uVar6 = uVar5 & 0xf;
      if (uVar6 == 0) {
        pvVar2 = (void *)CsrPmemAlloc(0x40);
        pvVar2 = memset(pvVar2,0,0x40);
        uVar4 = uVar4 + 1 & 0xff;
        *(void **)(param_3 + (uVar5 >> 4) * 4) = pvVar2;
      }
      else {
        pvVar2 = *(void **)(param_3 + (uVar5 >> 4) * 4);
      }
      uVar5 = uVar5 + 1 & 0xff;
      *(uint *)((int)pvVar2 + uVar6 * 4) = (uint)*(byte *)(param_1 + *param_2);
      *param_2 = *param_2 + 4;
    } while (uVar5 != param_4);
    if (5 < uVar4) goto LAB_0021600c;
  }
  do {
    iVar3 = (int)(short)uVar4;
    uVar4 = uVar4 + 1 & 0xff;
    *(undefined4 *)(param_3 + iVar3 * 4) = 0;
  } while (uVar4 < 6);
LAB_0021600c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
