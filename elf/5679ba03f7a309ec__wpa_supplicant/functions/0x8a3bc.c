// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "_certificate_chain_file"，读写参数对象字段。
// 名称：FUN_0008a3bc
// 地址：0x8a3bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a3bc(int param_1)

{
  *(undefined4 *)(param_1 + 0x148) = 0xe10;
  *(undefined4 *)(param_1 + 0x1a8) = 600;
  *(int *)(param_1 + 0x46c) = param_1 + 0x46c;
  *(int *)(param_1 + 0x470) = param_1 + 0x46c;
  *(undefined4 *)(param_1 + 0x44) = 2;
  *(undefined4 *)(param_1 + 0x48) = 2;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(char **)(param_1 + 0x1b4) = "_certificate_chain_file";
  *(undefined4 *)(param_1 + 0x180) = 2;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 4;
  *(undefined4 *)(param_1 + 0x1c4) = 4;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 8;
  *(undefined4 *)(param_1 + 0x54) = 0x7d7;
  *(undefined4 *)(param_1 + 0x58) = 2;
  *(undefined4 *)(param_1 + 0x1a4) = 8;
  *(undefined4 *)(param_1 + 0x278) = 0x714;
  *(undefined4 *)(param_1 + 0x288) = 300;
  *(undefined2 *)(param_1 + 0x2a6) = 0xffff;
  *(undefined2 *)(param_1 + 0x270) = 0x13;
  *(undefined4 *)(param_1 + 0x294) = 0xffffffff;
  *(undefined4 *)(param_1 + 400) = 1000;
  *(undefined4 *)(param_1 + 0x194) = 0xc9;
  *(undefined4 *)(param_1 + 0x174) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x264) = 3;
  *(undefined4 *)(param_1 + 0x68) = 3;
  *(undefined4 *)(param_1 + 0x188) = 0x20;
  *(undefined4 *)(param_1 + 0xb8) = 300;
  *(undefined4 *)(param_1 + 0x564) = 5;
  *(undefined4 *)(param_1 + 0x568) = 5;
  *(undefined4 *)(param_1 + 0x5b4) = 1;
  *(undefined4 *)(param_1 + 0x478) = 0x578;
  *(undefined1 *)(param_1 + 0x5e4) = 1;
  *(undefined4 *)(param_1 + 0x214) = 0x2000;
  *(undefined4 *)(param_1 + 0x218) = 100;
  *(undefined4 *)(param_1 + 0x4d0) = 3;
  *(undefined4 *)(param_1 + 0x21c) = 0x32;
  *(undefined4 *)(param_1 + 0x5fc) = 1;
  *(undefined4 *)(param_1 + 0x600) = 0xff;
  *(undefined4 *)(param_1 + 0x208) = 1;
  return;
}
