// 功能：内部函数：作为内部辅助例程执行数据处理；调用 audioPrint，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_00045410，根据条件分支处理。
// 名称：FUN_0001da48
// 地址：0x1da48
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

uint FUN_0001da48(uint param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;

  if ((param_1 - 10 & 0xffff) < 0x4ff7) {
    uVar2 = 0;
    puVar1 = (ushort *)((int)&DAT_00045410 + 2);
    do {
      puVar1 = puVar1 + 1;
      if (param_1 <= *puVar1) {
        if (uVar2 != 0) {
          if ((int)(*puVar1 - param_1) <
              (int)(param_1 - *(ushort *)(cf_map_table + (uVar2 - 1) * 2))) {
            uVar3 = uVar2 & 0xffff;
          }
          else {
            uVar2 = uVar2 - 1 & 0xffff;
            uVar3 = uVar2;
          }
          goto LAB_0001da90;
        }
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x3e);
    uVar3 = 0;
    uVar2 = 0;
LAB_0001da90:
    audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAppSetting.cpp","freq_2_index",0x46,
               "index=%d, freq=%d/%d\n",uVar2,(uint)*(ushort *)(cf_map_table + uVar2 * 2),param_1);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
