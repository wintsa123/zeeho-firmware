// 功能：实现 _FlushPendingPrimitives：复制、移动或整理数据；调用 _Blit、_Line、_FillRectangles、direct_messages_warn，使用字符串 "_FlushPendingPrimitives"，根据条件分支处理，读写参数对象字段。
// 名称：_FlushPendingPrimitives
// 地址：0x12ba8
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

int _FlushPendingPrimitives(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x1b4) < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1b8);
    if (iVar1 == 1) {
      iVar1 = _Blit();
    }
    else if (iVar1 == 3) {
      iVar1 = _Line();
    }
    else {
      if (iVar1 != 4) {
        *(undefined4 *)(param_1 + 0x1b4) = 0;
        *(undefined4 *)(param_1 + 0x1b8) = 0;
        return 0;
      }
      iVar1 = _FillRectangles();
    }
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x1b4) = 0;
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      return iVar1;
    }
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn
                ("_FlushPendingPrimitives","gc_dfb_raster.c",0x119,
                 "Failed to flush the pendings!!!!!!!!!! status: %d\n",iVar1);
    }
  }
  return iVar1;
}
