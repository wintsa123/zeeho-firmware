// 功能：实现 utils_md5_finish：处理相关业务逻辑；调用 memset、utils_internal_md5_process，根据条件分支处理，读写参数对象字段。
// 名称：utils_md5_finish
// 地址：0x1dc2a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void utils_md5_finish(uint *param_1,undefined1 *param_2)

{
  uint *__s;
  int iVar1;
  uint uVar2;
  size_t __n;
  uint *puVar3;

  uVar2 = (*param_1 & 0x3f) + 1;
  puVar3 = param_1 + 6;
  *(undefined1 *)((int)param_1 + (*param_1 & 0x3f) + 0x18) = 0x80;
  if (uVar2 < 0x39) {
    __n = 0x38 - uVar2;
    __s = (uint *)((int)puVar3 + uVar2);
  }
  else {
    memset((uint *)((int)puVar3 + uVar2),0,0x40 - uVar2);
    iVar1 = utils_internal_md5_process(param_1,puVar3);
    if (iVar1 != 0) {
      return;
    }
    __n = 0x38;
    __s = puVar3;
  }
  memset(__s,0,__n);
  param_1[0x14] = *param_1 << 3;
  param_1[0x15] = *param_1 >> 0x1d | param_1[1] << 3;
  iVar1 = utils_internal_md5_process(param_1,puVar3);
  if (iVar1 == 0) {
    *param_2 = (char)param_1[2];
    param_2[1] = (char)(param_1[2] >> 8);
    param_2[2] = (char)*(undefined2 *)((int)param_1 + 10);
    param_2[3] = *(undefined1 *)((int)param_1 + 0xb);
    param_2[4] = (char)param_1[3];
    param_2[5] = (char)(param_1[3] >> 8);
    param_2[6] = (char)*(undefined2 *)((int)param_1 + 0xe);
    param_2[7] = *(undefined1 *)((int)param_1 + 0xf);
    param_2[8] = (char)param_1[4];
    param_2[9] = (char)(param_1[4] >> 8);
    param_2[10] = (char)*(undefined2 *)((int)param_1 + 0x12);
    param_2[0xb] = *(undefined1 *)((int)param_1 + 0x13);
    param_2[0xc] = (char)param_1[5];
    param_2[0xd] = (char)(param_1[5] >> 8);
    param_2[0xe] = (char)*(undefined2 *)((int)param_1 + 0x16);
    param_2[0xf] = *(undefined1 *)((int)param_1 + 0x17);
  }
  return;
}
