// 功能：实现 spp_fifo_init：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__kfifo_init、__android_log_print，使用字符串 "spp_fifo_init"，并访问全局量 DAT_0047f17c，根据条件分支处理。
// 名称：spp_fifo_init
// 地址：0x1454f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_fifo_init(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  iVar1 = __stack_chk_guard;
  if (*(int *)(&DAT_0047f17c + (int)param_1 * 4) == 0) {
    iVar2 = CsrPmemAlloc(10000);
    *(int *)(&DAT_0047f17c + (int)param_1 * 4) = iVar2;
    if (iVar2 == 0) {
      iVar2 = ap_is_log_enable(0,0);
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        if (iVar1 == __stack_chk_guard) {
          uVar3 = 6;
          param_1 = "spp_fifo_init";
          pcVar4 = "----->%s:malloc err<------";
          goto LAB_000dff8c;
        }
        goto LAB_00145592;
      }
    }
    else {
      __kfifo_init(&DAT_0047f1a0 + (int)param_1 * 0x14,iVar2,10000,1);
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        if (iVar1 == __stack_chk_guard) {
          uVar3 = 4;
          pcVar4 = "spp %d fifo init suc";
LAB_000dff8c:
          __android_log_print(uVar3,&DAT_002fd634,pcVar4,param_1);
          return;
        }
        goto LAB_00145592;
      }
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00145592:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
