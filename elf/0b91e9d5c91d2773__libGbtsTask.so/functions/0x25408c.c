// 功能：实现 hcievt_array_deserialise：处理相关业务逻辑；调用 CsrPmemAlloc、memset、rdpdu_struct、num_octets_for_struct、hcievt_array_deserialise_got_count，根据条件分支处理，读写参数对象字段。
// 名称：hcievt_array_deserialise
// 地址：0x25408c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hcievt_array_deserialise(undefined4 param_1,int param_2,size_t *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  size_t sVar8;
  size_t sVar9;

  iVar3 = __stack_chk_guard;
  pvVar4 = (void *)CsrPmemAlloc(*param_3);
  pvVar4 = memset(pvVar4,0,*param_3);
  sVar9 = param_3[1];
  sVar8 = param_3[2];
  *(void **)(param_2 + 4) = pvVar4;
  rdpdu_struct(param_1,sVar8,sVar9 + (int)pvVar4);
  bVar1 = *(byte *)(param_2 + 1);
  bVar2 = *(byte *)((int)pvVar4 + param_3[3]);
  iVar5 = num_octets_for_struct(param_3[2]);
  iVar6 = num_octets_for_struct(param_3[5]);
  uVar7 = iVar6 * (uint)bVar2 + iVar5;
  if (bVar1 == uVar7) {
    if (iVar3 == __stack_chk_guard) {
      hcievt_array_deserialise_got_count(param_1,*(undefined4 *)(param_2 + 4),param_3,(uint)bVar2);
      return;
    }
  }
  else {
    CsrPmemFree(pvVar4);
    uVar7 = 0;
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}
