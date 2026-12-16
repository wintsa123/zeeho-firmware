// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025516、png_error、FUN_000256e0、png_write_chunk_data、png_save_uint_16，使用字符串 "sPLT: invalid keyword"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025d5c
// 地址：0x25d5c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00025d5c(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 auStack_78 [2];
  undefined1 auStack_76 [2];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [80];

  iVar4 = param_2[3];
  if (*(char *)(param_2 + 1) == '\b') {
    iVar6 = 6;
  }
  else {
    iVar6 = 10;
  }
  iVar2 = FUN_00025516(param_1,*param_2,auStack_70);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"sPLT: invalid keyword");
  }
  FUN_000256e0(param_1,0x73504c54,iVar2 + 2 + iVar4 * iVar6);
  png_write_chunk_data(param_1,auStack_70,iVar2 + 1);
  png_write_chunk_data(param_1,param_2 + 1,1);
  for (puVar5 = (undefined2 *)param_2[2]; puVar5 < (undefined2 *)(param_2[3] * 10 + param_2[2]);
      puVar5 = puVar5 + 5) {
    if (*(char *)(param_2 + 1) == '\b') {
      local_7c = (undefined1)*puVar5;
      local_7b = (undefined1)puVar5[1];
      local_7a = (undefined1)puVar5[2];
      local_79 = (undefined1)puVar5[3];
      uVar1 = puVar5[4];
      puVar3 = auStack_78;
    }
    else {
      png_save_uint_16(&local_7c);
      png_save_uint_16(&local_7a,puVar5[1]);
      png_save_uint_16(auStack_78,puVar5[2]);
      png_save_uint_16(auStack_76,puVar5[3]);
      uVar1 = puVar5[4];
      puVar3 = auStack_74;
    }
    png_save_uint_16(puVar3,uVar1);
    png_write_chunk_data(param_1,&local_7c,iVar6);
  }
  png_write_chunk_end(param_1);
  return;
}
