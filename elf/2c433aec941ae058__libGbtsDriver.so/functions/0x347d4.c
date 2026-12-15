// 功能：实现 prepare_patch：处理相关业务逻辑；调用 driver_get_log_level、fprintf、exit、print_hex、driver_CsrPmemAlloc，使用字符串 "[GOC-D] %s eversion=%02x%s"，并访问全局量 DAT_00145bb0，根据条件分支处理。
// 名称：prepare_patch
// 地址：0x347d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void prepare_patch(uint param_1)

{
  int iVar1;
  int iVar2;
  void *__dest;
  void *__src;
  size_t param3;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s eversion=%02x%s","prepare_patch",param_1,"\n");
  }
  iVar1 = 0;
  do {
    if ((int)(uint)*(ushort *)(DAT_00145bb0 + 0xc) <= iVar1) {
      __src = (void *)0x0;
      param3 = 0;
LAB_000348a8:
      if (__src == (void *)0x0) {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] patch error,no patch found%s","\n");
        }
                    /* WARNING: Subroutine does not return */
        exit(-6);
      }
      iVar1 = driver_get_log_level();
      if (1 < iVar1) {
        fprintf(stdout,"[GOC-D] config_len:%ld,fw_len:%d%s",DAT_00145bac,param3,"\n");
      }
      print_hex("snd config:",DAT_00145ba8,DAT_00145bac);
      DAT_00145bb8 = (short)DAT_00145bac + (short)param3;
      __dest = (void *)driver_CsrPmemAlloc();
      DAT_00145bbc = __dest;
      memcpy(__dest,__src,param3);
      if (DAT_00145bac != 0) {
        memcpy((void *)((int)__dest + param3),DAT_00145ba8,DAT_00145bac);
      }
      DAT_00145bc0 = (DAT_00145bb8 >> 2) / 0x3f;
      return;
    }
    if ((uint)*(ushort *)(DAT_00145bb0 + iVar1 * 2 + 0xe) == param_1 + 1) {
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] i:%d,chipID:0x%x,number_of_total_patch:%d%s",iVar1,param_1 + 1,
                (uint)*(ushort *)(DAT_00145bb0 + 0xc),"\n");
      }
      param3 = (size_t)*(ushort *)
                        (iVar1 * 2 + (uint)*(ushort *)(DAT_00145bb0 + 0xc) * 2 + DAT_00145bb0 + 0xe)
      ;
      __src = (void *)(*(int *)(iVar1 * 4 + (uint)*(ushort *)(DAT_00145bb0 + 0xc) * 4 + DAT_00145bb0
                               + 0xe) + DAT_00145bb0);
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] start_offset:%x patch_len:%x%s",
                *(uint *)(iVar1 * 4 + (uint)*(ushort *)(DAT_00145bb0 + 0xc) * 4 + DAT_00145bb0 + 0xe
                         ),param3,"\n");
      }
      goto LAB_000348a8;
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
