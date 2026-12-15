// 功能：实现 entry：处理相关业务逻辑；调用 write、lseek、gettimeofday、close、fprintf，使用字符串 " \x1b[01;32mMemory usage summary:\x1b[0;0m he…"，并访问全局量 DAT_000230dc，根据条件分支处理。
// 名称：entry
// 地址：0x108e0
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  timeval atStack_30 [6];

  if (DAT_000230dc == '\0') {
    DAT_000230dc = 1;
    if (DAT_00023090 != -1) {
      if (DAT_000230b4 < DAT_000230b0) {
        write(DAT_00023090,&DAT_00023188 + DAT_000230b4 * 0x18,(DAT_000230b0 - DAT_000230b4) * 0x18)
        ;
      }
      else {
        write(DAT_00023090,&DAT_00023188,DAT_000230b0 * 0x18);
      }
      lseek(DAT_00023090,0,0);
      DAT_000230e8._0_4_ = DAT_000230ac;
      DAT_000230e8._4_4_ = 0;
      write(DAT_00023090,&DAT_000230e0,0x18);
      DAT_000230e0._4_4_ = 0;
      DAT_000230e8._4_4_ = 0;
      DAT_000230e0._0_4_ = DAT_000230a4;
      DAT_000230e8._0_4_ = DAT_000230a8;
      gettimeofday(atStack_30,(__timezone_ptr_t)0x0);
      DAT_000230f0 = (undefined4)((longlong)atStack_30[0].tv_usec * 0xf4241);
      DAT_000230f4 = (undefined4)((ulonglong)((longlong)atStack_30[0].tv_usec * 0xf4241) >> 0x20);
      write(DAT_00023090,&DAT_000230e0,0x18);
      close(DAT_00023090);
      DAT_00023090 = -1;
    }
    uVar5 = 0;
    uVar6 = 0;
    uVar8 = 0;
    uVar7 = DAT_00023104;
    fprintf(stderr,
            "\n\x1b[01;32mMemory usage summary:\x1b[0;0m heap total: %llu, heap peak: %lu, stack peak: %lu\n\x1b[04;34m         total calls   total memory   failed calls\x1b[0m\n\x1b[00;34m malloc|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n\x1b[00;34mrealloc|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m  (nomove:%ld, dec:%ld, free:%ld)\n\x1b[00;34m calloc|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n\x1b[00;34m   free|\x1b[0m %10lu   %12llu\n"
            ,DAT_00023144,0,DAT_000230a4,DAT_000230a8,DAT_000230fc);
    if (DAT_000230f8 != '\0') {
      if (DAT_00023160 == 0) {
        local_44 = "";
      }
      else {
        local_44 = "\x1b[01;41m";
      }
      if (DAT_00023164 == 0) {
        local_40 = "";
      }
      else {
        local_40 = "\x1b[01;41m";
      }
      if (DAT_00023168 == 0) {
        local_3c = "";
      }
      else {
        local_3c = "\x1b[01;41m";
      }
      if (DAT_0002316c == 0) {
        local_38 = "";
      }
      else {
        local_38 = "\x1b[01;41m";
      }
      if (DAT_00023170 == 0) {
        local_34 = "";
      }
      else {
        local_34 = "\x1b[01;41m";
      }
      fprintf(stderr,
              "\x1b[00;34mmmap(r)|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n\x1b[00;34mmmap(w)|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n\x1b[00;34mmmap(a)|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n\x1b[00;34m mremap|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m  (nomove: %ld, dec:%ld)\n\x1b[00;34m munmap|\x1b[0m %10lu   %12llu   %s%12lu\x1b[00;00m\n"
              ,DAT_0002310c,DAT_00023114,DAT_00023130,0,local_44,DAT_00023160,DAT_00023110,uVar5,
              DAT_00023134,0,local_40,DAT_00023164,DAT_00023114,uVar6,DAT_00023138,0,local_3c,
              DAT_00023168,DAT_00023118,uVar7,DAT_0002313c,0,local_38,DAT_0002316c,DAT_00023180,
              DAT_00023184,DAT_0002311c,uVar8,DAT_00023140,0,local_34,DAT_00023170);
    }
    fwrite(&DAT_00012718,1,0x29,stderr);
    iVar2 = 0;
    uVar3 = DAT_00023148;
    do {
      iVar1 = iVar2 >> 4;
      iVar2 = iVar2 + 0x10;
      if (uVar3 < (uint)(&DAT_001a3188)[iVar1]) {
        uVar3 = (&DAT_001a3188)[iVar1];
      }
    } while (iVar2 != 0x10000);
    iVar2 = 0;
    do {
      while( true ) {
        uVar4 = (&DAT_001a3188)[iVar2 >> 4];
        if (uVar4 == 0) break;
        iVar1 = FUN_00012108(uVar4 * 100,DAT_0002314c);
        fprintf(stderr,"%5d-%-5d%12lu ",iVar2,iVar2 + 0xf,uVar4);
        if (iVar1 == 0) {
          fwrite(&DAT_00012754,1,0xd,stderr);
        }
        else {
          fprintf(stderr,"%3d%% \x1b[41;37m",iVar1);
        }
        iVar1 = FUN_00012108((&DAT_001a3188)[iVar2 >> 4] * 0x32,uVar3);
        if (0 < iVar1) {
          do {
            iVar1 = iVar1 + -1;
            fputc(0x3d,stderr);
          } while (iVar1 != 0);
        }
        iVar2 = iVar2 + 0x10;
        fwrite(&DAT_00012774,1,7,stderr);
        if (iVar2 == 0x10000) goto LAB_00010c62;
      }
      iVar2 = iVar2 + 0x10;
    } while (iVar2 != 0x10000);
LAB_00010c62:
    uVar4 = DAT_00023148;
    if (DAT_00023148 != 0) {
      iVar2 = FUN_00012108(DAT_00023148 * 100,DAT_0002314c);
      fprintf(stderr,"   large   %12lu ",uVar4);
      if (iVar2 == 0) {
        fwrite(&DAT_00012754,1,0xd,stderr);
      }
      else {
        fprintf(stderr,"%3d%% \x1b[41;37m",iVar2);
      }
      iVar2 = FUN_00012108(DAT_00023148 * 0x32,uVar3);
      if (0 < iVar2) {
        do {
          iVar2 = iVar2 + -1;
          fputc(0x3d,stderr);
        } while (iVar2 != 0);
      }
      fwrite(&DAT_00012774,1,7,stderr);
    }
    DAT_000230dc = '\0';
  }
  return;
}
