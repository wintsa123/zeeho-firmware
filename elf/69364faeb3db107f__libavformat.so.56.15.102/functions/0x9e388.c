// 功能：实现 av_find_default_stream_index：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x19c。
// 名称：av_find_default_stream_index
// 地址：0x9e388
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int av_find_default_stream_index(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    iVar3 = 0;
    iVar2 = -1;
    piVar7 = (int *)(*(int *)(param_1 + 0x1c) + -4);
    do {
      piVar7 = piVar7 + 1;
      iVar5 = *piVar7;
      iVar6 = *(int *)(iVar5 + 8);
      if (*(int *)(iVar6 + 8) == 0) {
        iVar4 = 0;
        if (-1 < *(int *)(iVar5 + 0x48) << 0x15) {
          if ((*(int *)(iVar6 + 0x78) == 0) && (*(int *)(iVar6 + 0x7c) == 0)) {
            if (*(int *)(iVar5 + 0xf0) == 0) {
              iVar4 = 0x19;
            }
            else {
              iVar4 = 100;
            }
          }
          else {
            iVar4 = 100;
          }
        }
      }
      else if (*(int *)(iVar6 + 8) == 1) {
        if (*(int *)(iVar6 + 0x19c) == 0) {
          if (*(int *)(iVar5 + 0xf0) == 0) {
            iVar4 = 0xc;
          }
          else {
            iVar4 = 0x32;
          }
        }
        else {
          iVar4 = 0x32;
        }
      }
      else {
        iVar4 = 0;
      }
      if (iVar2 < iVar4) {
        iVar2 = iVar4;
        iVar1 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (*(int *)(param_1 + 0x18) != iVar3);
  }
  return iVar1;
}
