// 功能：实现 stristr：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：stristr
// 地址：0x13b44c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013b4aa) */

void stristr(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;

  if ((param_2 != (byte *)0x0 && param_1 != (byte *)0x0) && (*param_2 != 0)) {
    bVar1 = *param_1;
    while (uVar3 = (uint)bVar1, uVar3 != 0) {
      uVar2 = (uint)*param_2;
      pbVar4 = param_2;
      pbVar5 = param_1;
      while ((uVar3 == uVar2 || (((uVar3 - uVar2) + 0x20 & 0xffffffbf) == 0))) {
        pbVar5 = pbVar5 + 1;
        uVar3 = (uint)*pbVar5;
        pbVar4 = pbVar4 + 1;
        if (uVar3 == 0) break;
        uVar2 = (uint)*pbVar4;
        if (uVar2 == 0) {
          return;
        }
      }
      if (*pbVar4 == 0) {
        return;
      }
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
  }
  return;
}
