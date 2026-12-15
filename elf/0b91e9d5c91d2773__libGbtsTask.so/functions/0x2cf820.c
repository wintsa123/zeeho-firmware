// 功能：实现 CsrBtGattAppDbFindPrimServiceByUuid：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattAppDbFindPrimServiceByUuid
// 地址：0x2cf820
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002cf894) */

void CsrBtGattAppDbFindPrimServiceByUuid(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char cStack_2f;
  char acStack_2e [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined4 local_1c;

  cVar1 = *param_2;
  uStack_2c = *(undefined4 *)(param_2 + 4);
  uStack_28 = *(undefined4 *)(param_2 + 8);
  uStack_24 = *(undefined4 *)(param_2 + 0xc);
  local_20 = param_2[0x10];
  local_1c = __stack_chk_guard;
  if (((cVar1 == *(char *)(param_1 + 10)) && (cVar1 != '\0')) &&
     (cStack_2f = (char)((uint)*(undefined4 *)param_2 >> 8), *(char *)(param_1 + 0xb) == cStack_2f))
  {
    pcVar3 = (char *)(param_1 + 0xb);
    pcVar2 = &cStack_2f;
    do {
      if (pcVar3 == (char *)((byte)(cVar1 - 1) + 0xb + param_1)) {
        return;
      }
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (*pcVar3 == *pcVar2);
  }
  return;
}
