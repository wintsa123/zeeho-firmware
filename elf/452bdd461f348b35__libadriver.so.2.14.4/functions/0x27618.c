// 功能：实现 _FS_CloseFileHandle：解析输入并执行相应处理流程；调用 plf_mem_free，操作全局量 LAB_00027652、DAT_0004351c，根据条件分支处理，包含循环遍历。
// 名称：_FS_CloseFileHandle
// 地址：0x27618
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* _FS_CloseFileHandle(int) */

void _FS_CloseFileHandle(int param_1)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = pFSdatastrut;
  do {
    if (*(int *)puVar2 == param_1) {
LAB_00027652:
      if (*(int *)((int)puVar2 + 4) != 0) {
        plf_mem_free(*(lambo86_mem_addr **)((int)puVar2 + 0x18));
        *(int *)((int)puVar2 + 0x18) = 0;
      }
      *(int *)puVar2 = -1;
      *(int *)((int)puVar2 + 4) = 0;
      *(int *)((int)puVar2 + 8) = 0;
      *(int *)((int)puVar2 + 0xc) = 0;
    }
    else {
      iVar1 = *(int *)((int)puVar2 + 0xc);
      if (iVar1 < 0) goto LAB_00027652;
      if (iVar1 != 0) {
        *(int *)((int)puVar2 + 0xc) = iVar1 + -1;
      }
    }
    puVar2 = (undefined1 *)((int)puVar2 + 0x1c);
    if (puVar2 == &DAT_0004351c) {
      return;
    }
  } while( true );
}
