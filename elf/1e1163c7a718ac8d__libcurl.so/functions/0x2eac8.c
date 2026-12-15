// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "PUT"，并访问全局量 DAT_0005b5c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002eac8
// 地址：0x2eac8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002eac8(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  char *pcVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_1 + 0xb96);
  if (((*(uint *)(*(int *)(param_2 + 0x1b4) + 0x44) & 7) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1b))) {
    pcVar1 = *(char **)(param_1 + 0x4c4);
    if (pcVar1 == (char *)0x0) {
      if ((int)((uint)*(byte *)(param_1 + 0x117) << 0x1d) < 0) {
        *param_3 = &DAT_0005b5c4;
        *param_4 = uVar2;
        return;
      }
      if (uVar2 == 4) {
        pcVar1 = "PUT";
      }
      else if (uVar2 < 5) {
        if (uVar2 - 1 < 3) {
          pcVar1 = "POST";
        }
        else {
          pcVar1 = "GET";
        }
      }
      else if (uVar2 == 5) {
        pcVar1 = "HEAD";
      }
      else {
        pcVar1 = "GET";
      }
    }
  }
  else {
    pcVar1 = *(char **)(param_1 + 0x4c4);
    uVar2 = 4;
    if (pcVar1 == (char *)0x0) {
      uVar2 = 4;
      if ((int)((uint)*(byte *)(param_1 + 0x117) << 0x1d) < 0) {
        pcVar1 = "HEAD";
      }
      else {
        pcVar1 = "PUT";
      }
    }
  }
  *param_3 = pcVar1;
  *param_4 = uVar2;
  return;
}
