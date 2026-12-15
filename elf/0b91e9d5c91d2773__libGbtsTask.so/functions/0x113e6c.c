// 功能：实现 GetAdtsAudioMuxElement：查询、读取或获取所需数据；调用 GetBits、GetAdtsFixedHeader、GetAdtsVariableHeader、GetAdtsErrorCheck、DoByteAlign，使用字符串 "ADTS payload is : %dbytes "，并访问全局量 DAT_0047b228，根据条件分支处理。
// 名称：GetAdtsAudioMuxElement
// 地址：0x113e6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetAdtsAudioMuxElement(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  void *__s;
  undefined1 *puVar4;
  undefined1 *puVar5;
  size_t __n;
  undefined1 *puVar6;

  iVar1 = __stack_chk_guard;
  iVar3 = GetBits(0xc);
  if (iVar3 == 0xfff) {
    GetAdtsFixedHeader();
    GetAdtsVariableHeader();
    GetAdtsErrorCheck();
    DoByteAlign();
    dumpAdtsHeader();
    if (*(char *)(DAT_0047b228 + 2) == '\0') {
      iVar3 = 9;
    }
    else {
      iVar3 = 7;
    }
    __n = (uint)*(ushort *)(DAT_0047b228 + 0xc) - iVar3;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"ADTS payload is          : %dbytes\n",__n);
    }
    __s = (void *)CsrPmemAlloc(__n);
    puVar6 = memset(__s,0,__n);
    if (__n != 0) {
      puVar4 = puVar6;
      do {
        uVar2 = GetBits(8);
        puVar5 = puVar4 + 1;
        *puVar4 = uVar2;
        puVar4 = puVar5;
      } while (puVar5 != puVar6 + __n);
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    puVar6 = (undefined1 *)0x0;
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"End of files reached\n");
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar6);
  }
  return;
}
