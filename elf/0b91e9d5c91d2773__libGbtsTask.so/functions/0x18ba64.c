// 功能：实现 CsrBtScMapToDmKeyType：处理相关业务逻辑；调用 block，操作全局量 DAT_00314f34，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScMapToDmKeyType
// 地址：0x18ba64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018ba98) */

void CsrBtScMapToDmKeyType(int param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;

  puVar3 = *(ushort **)(*(int *)(param_1 + 0x20) + 0x18);
  uVar2 = (uint)(byte)*puVar3;
  if (uVar2 < 9) {
    uVar1 = (ushort)(byte)(&DAT_00314f34)[uVar2];
  }
  else {
    uVar1 = 0xfe;
  }
  *puVar3 = uVar1;
  return;
}
