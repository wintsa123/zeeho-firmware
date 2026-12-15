// 功能：实现 hcievt_array_deserialise_got_count：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail、CsrPmemAlloc、memset、rdpdu_struct，操作全局量 LAB_0025406c，根据条件分支处理，包含循环遍历。
// 名称：hcievt_array_deserialise_got_count
// 地址：0x254010
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hcievt_array_deserialise_got_count(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  void *pvVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  iVar1 = __stack_chk_guard;
  if (param_4 == 0) {
LAB_0025406c:
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(1);
    }
    return;
  }
  puVar4 = (undefined4 *)(param_2 + *(int *)(param_3 + 0x10));
  do {
    pvVar2 = (void *)CsrPmemAlloc(*(undefined4 *)(param_3 + 0x20));
    pvVar2 = memset(pvVar2,0,*(size_t *)(param_3 + 0x20));
    sVar3 = *(short *)(param_3 + 0x18);
    puVar5 = puVar4 + 1;
    *puVar4 = pvVar2;
    do {
      rdpdu_struct(param_1,*(undefined4 *)(param_3 + 0x14),pvVar2);
      param_4 = param_4 - 1 & 0xff;
      if (param_4 == 0) goto LAB_0025406c;
      sVar3 = sVar3 + -1;
      pvVar2 = (void *)((int)pvVar2 + *(int *)(param_3 + 0x1c));
      puVar4 = puVar5;
    } while (sVar3 != 0);
  } while( true );
}
