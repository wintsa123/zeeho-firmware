// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42065d3c、png_error、FUN_42068928、png_write_chunk_data、png_save_uint_16，使用字符串 "sPLT: invalid keyword"，根据条件分支处理，包含循环遍历。
// 名称：FUN_420690a8
// 地址：0x420690a8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420690a8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 auStack_80 [2];
  undefined1 auStack_7e [2];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [84];

  iVar4 = param_2[3];
  if (*(char *)(param_2 + 1) == '\b') {
    iVar3 = 6;
  }
  else {
    iVar3 = 10;
  }
  iVar1 = FUN_42065d3c(param_1,*param_2,auStack_78);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"sPLT: invalid keyword");
  }
  if (param_1 != 0) {
    FUN_42068928(param_1,0x73504c54,iVar3 * iVar4 + iVar1 + 2);
  }
  png_write_chunk_data(param_1,auStack_78,iVar1 + 1);
  png_write_chunk_data(param_1,param_2 + 1,1);
  puVar2 = (undefined2 *)param_2[2];
  if (puVar2 < puVar2 + param_2[3] * 5) {
    do {
      if (*(char *)(param_2 + 1) == '\b') {
        local_84 = (undefined1)*puVar2;
        local_83 = (undefined1)puVar2[1];
        local_82 = (undefined1)puVar2[2];
        local_81 = (undefined1)puVar2[3];
        png_save_uint_16(auStack_80,puVar2[4]);
      }
      else {
        png_save_uint_16(&local_84,*puVar2);
        png_save_uint_16(&local_82,puVar2[1]);
        png_save_uint_16(auStack_80,puVar2[2]);
        png_save_uint_16(auStack_7e,puVar2[3]);
        png_save_uint_16(auStack_7c,puVar2[4]);
      }
      puVar2 = puVar2 + 5;
      png_write_chunk_data(param_1,&local_84,iVar3);
    } while (puVar2 < (undefined2 *)(param_2[3] * 10 + param_2[2]));
  }
  png_write_chunk_end(param_1);
  return;
}
