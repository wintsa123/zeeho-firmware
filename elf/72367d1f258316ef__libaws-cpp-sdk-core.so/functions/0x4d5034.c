// 功能：查询扩展类型是否允许特定用法：先在扩展表中匹配 param_1，返回表项标志的次低位；未命中时要求配置 +8 的字符串为空或以 NUL 开头，再遍历扩展数组调用 FUN_005299bc，命中返回 1。
// 名称：FUN_004d5034
// 地址：0x4d5034
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_004d5034(int param_1)

{
  int iVar1;
  byte *pbVar2;
  byte local_d;
  int local_c;

  if (param_1 != 0) {
    for (local_c = 0; *(int *)(&DAT_00685268 + local_c * 0xc) != 0; local_c = local_c + 1) {
      if (param_1 == *(int *)(&DAT_0068526c + local_c * 0xc)) {
        return ((byte)(&DAT_00685270)[local_c * 0xc] & 3) >> 1;
      }
    }
    if (((*(int *)(param_1 + 8) == 0) || (**(char **)(param_1 + 8) != '\0')) &&
       (pbVar2 = *(byte **)(param_1 + 4), pbVar2 != (byte *)0x0)) {
      for (local_d = 0; local_d < *pbVar2; local_d = local_d + 1) {
        iVar1 = FUN_005299bc(*(undefined4 *)((uint)local_d * 4 + *(int *)(pbVar2 + 4)));
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}
