// 功能：实现 ns_name_skip：处理相关业务逻辑；调用 coprocessor_movefromRt，操作全局量 LAB_000171e6、LAB_000171f0，根据条件分支处理，包含循环遍历。
// 名称：ns_name_skip
// 地址：0x171ac
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_name_skip(u_char **param_1,u_char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pbVar5 = *param_1;
  do {
    if (param_2 <= pbVar5) {
      pbVar4 = pbVar5;
LAB_000171e6:
      if (param_2 < pbVar4) {
LAB_000171f0:
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar1 = -1;
        *puVar3 = 0x5a;
      }
      else {
        *param_1 = pbVar4;
        iVar1 = 0;
      }
      return iVar1;
    }
    uVar2 = (uint)*pbVar5;
    pbVar4 = pbVar5 + 1;
    if (uVar2 == 0) goto LAB_000171e6;
    if ((*pbVar5 & 0xc0) != 0) {
      if ((uVar2 & 0xc0) != 0xc0) {
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar3 = 0x5a;
        return -1;
      }
      if (pbVar5 + 2 <= param_2) {
        *param_1 = pbVar5 + 2;
        return 0;
      }
      goto LAB_000171f0;
    }
    pbVar5 = pbVar5 + 1 + uVar2;
  } while( true );
}
