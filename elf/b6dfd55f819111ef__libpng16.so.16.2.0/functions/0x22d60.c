// 功能：实现 png_set_unknown_chunk_location：设置、写入或发送数据；调用 FUN_00017596、FUN_00021eb8，使用字符串 "invalid unknown chunk location"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_unknown_chunk_location
// 地址：0x22d60
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_unknown_chunk_location(int param_1,int param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;

  if ((((param_1 != 0) && (param_2 != 0)) && (-1 < param_3)) && (param_3 < *(int *)(param_2 + 0xf0))
     ) {
    if ((param_4 & 0xb) == 0) {
      FUN_00017596(param_1,"invalid unknown chunk location",param_3,*(int *)(param_2 + 0xf0),param_4
                  );
      if ((param_4 & 4) == 0) {
        param_4 = 1;
      }
      else {
        param_4 = 8;
      }
    }
    iVar2 = *(int *)(param_2 + 0xec);
    uVar1 = FUN_00021eb8(param_1,param_4);
    *(undefined1 *)(param_3 * 0x14 + iVar2 + 0x10) = uVar1;
  }
  return;
}
