// 功能：实现 xmlBufMergeBuffer：复制、移动或整理数据；调用 xmlBufferFree、xmlBufAdd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlBufMergeBuffer
// 地址：0x82ea0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufMergeBuffer(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x20) != 0)) {
    uVar1 = 0xffffffff;
    xmlBufferFree(param_2);
  }
  else {
    uVar2 = *(uint *)(param_1 + 8);
    bVar3 = uVar2 <= *(uint *)(param_1 + 0x18);
    if (*(uint *)(param_1 + 0x18) != uVar2) {
      bVar3 = 0x7ffffffe < uVar2;
    }
    if (!bVar3) {
      *(uint *)(param_1 + 0x18) = uVar2;
    }
    uVar2 = *(uint *)(param_1 + 4);
    bVar3 = uVar2 <= *(uint *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x14) != uVar2) {
      bVar3 = 0x7ffffffe < uVar2;
    }
    if (!bVar3) {
      *(uint *)(param_1 + 0x14) = uVar2;
    }
    uVar1 = 0;
    if (((param_2 != (int *)0x0) && (*param_2 != 0)) && (param_2[1] != 0)) {
      uVar1 = xmlBufAdd();
    }
    xmlBufferFree(param_2);
  }
  return uVar1;
}
