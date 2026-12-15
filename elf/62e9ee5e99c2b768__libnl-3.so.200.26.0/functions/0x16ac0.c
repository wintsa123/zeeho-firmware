// 功能：实现 nl_addr_fill_sockaddr：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9，返回处理结果。
// 名称：nl_addr_fill_sockaddr
// 地址：0x16ac0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_addr_fill_sockaddr(int *param_1,undefined2 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*param_1 == 2) {
    if (0xf < *param_3) {
      if (param_1[2] == 4) {
        *(int *)(param_2 + 2) = param_1[5];
      }
      else {
        if (param_1[2] != 0) {
          return 0xfffffff9;
        }
        *(undefined4 *)(param_2 + 2) = 0;
      }
      *param_2 = (short)*param_1;
      *param_3 = 0x10;
      return 0;
    }
  }
  else if ((*param_1 == 10) && (0x1b < *param_3)) {
    if (param_1[2] == 0x10) {
      iVar3 = param_1[6];
      iVar2 = param_1[7];
      iVar1 = param_1[8];
      *(int *)(param_2 + 4) = param_1[5];
      *(int *)(param_2 + 6) = iVar3;
      *(int *)(param_2 + 8) = iVar2;
      *(int *)(param_2 + 10) = iVar1;
    }
    else {
      if (param_1[2] != 0) {
        return 0xfffffff9;
      }
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined4 *)(param_2 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(param_2 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
      ;
    }
    *param_2 = (short)*param_1;
    *param_3 = 0x1c;
    return 0;
  }
  return 0xfffffff9;
}
