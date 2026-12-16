// 功能：实现 FT_Attach_Stream：处理相关业务逻辑；调用 FT_Stream_New、FT_Stream_Free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Attach_Stream
// 地址：0x1acf4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Attach_Stream(int param_1,uint *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_1c [2];

  if (param_1 == 0) {
    return 0x23;
  }
  iVar4 = *(int *)(param_1 + 0x60);
  iVar2 = 0x22;
  if ((iVar4 != 0) &&
     (iVar2 = FT_Stream_New(*(undefined4 *)(iVar4 + 4),param_2,local_1c), iVar2 == 0)) {
    pcVar1 = *(code **)(*(int *)(iVar4 + 0xc) + 0x50);
    if (pcVar1 == (code *)0x0) {
      iVar2 = 7;
    }
    else {
      iVar2 = (*pcVar1)(param_1,local_1c[0]);
    }
    uVar3 = 0;
    if (param_2[4] != 0) {
      uVar3 = (*param_2 & 3) >> 1;
    }
    FT_Stream_Free(local_1c[0],uVar3);
  }
  return iVar2;
}
