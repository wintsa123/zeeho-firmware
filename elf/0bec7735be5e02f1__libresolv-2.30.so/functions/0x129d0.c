// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、coprocessor_movefromRt、ns_parserr、FUN_0001296c、fprintf，使用字符串 "__ns_sect"，并访问全局量 DAT_0002c11c，根据条件分支处理。
// 名称：FUN_000129d0
// 地址：0x129d0
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__ns_sect": Some values do not have unique names */

void FUN_000129d0(uint param_1,ns_msg *param_2,ns_sect param_3,uint param_4,FILE *param_5)

{
  ushort uVar1;
  char *__s;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *param4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  ns_rr *param2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_458;
  char *local_44c;
  ns_rr local_43c;

  param_4 = param_4 & param_1;
  if (param_1 == 0 || param_4 != 0) {
    __s = malloc(DAT_0002c11c);
    if (__s != (char *)0x0) {
      piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar1 = param_2->_flags;
      local_458 = &DAT_0002c170;
      local_44c = &DAT_0002c170;
      iVar7 = 0;
LAB_00012a48:
      iVar3 = ns_parserr(param_2,param_3,iVar7,&local_43c);
      if (iVar3 == 0) {
        do {
          if ((iVar7 == 0 && param_4 != 0) && ((int)(param_1 << 0x17) < 0)) {
            pcVar5 = (char *)FUN_0001296c(param_3,(int)(uVar1 & 0x7800) >> 0xb);
            fprintf(param_5,";; %s SECTION:\n",pcVar5);
            if (param_3 == ns_s_qd) goto LAB_00012ae2;
LAB_00012a72:
            iVar3 = ns_sprintrr(param_2,&local_43c,(char *)0x0,(char *)0x0,__s,DAT_0002c11c);
            if (iVar3 < 0) goto code_r0x00012a8a;
            fputs(__s,param_5);
            fputc(10,param_5);
          }
          else {
            if (param_3 != ns_s_qd) goto LAB_00012a72;
LAB_00012ae2:
            param2 = &local_43c;
            if (local_43c.name[0] == '\0') {
              param2 = (ns_rr *)&DAT_0001a290;
            }
            pcVar5 = "A";
            puVar6 = __p_type_syms;
            uVar4 = 1;
            while (local_43c.type != uVar4) {
              pcVar5 = *(char **)((int)puVar6 + 0x10);
              if (pcVar5 == (char *)0x0) {
                sprintf(&DAT_0002c170,"%d",(uint)local_43c.type);
                pcVar5 = local_44c;
                break;
              }
              puVar6 = (undefined1 *)((int)puVar6 + 0xc);
              uVar4 = *(uint *)puVar6;
            }
            param4 = "IN";
            puVar6 = __p_class_syms;
            uVar4 = 1;
            while (uVar4 != local_43c.rr_class) {
              param4 = *(char **)((int)puVar6 + 0x10);
              if (param4 == (char *)0x0) {
                sprintf(&DAT_0002c170,"%d",(uint)local_43c.rr_class);
                param4 = local_458;
                break;
              }
              puVar6 = (undefined1 *)((int)puVar6 + 0xc);
              uVar4 = *(uint *)puVar6;
            }
            fprintf(param_5,";;\t%s, type = %s, class = %s\n",param2->name,pcVar5,param4);
          }
          iVar7 = iVar7 + 1;
          iVar3 = ns_parserr(param_2,param_3,iVar7,&local_43c);
          if (iVar3 != 0) break;
        } while( true );
      }
      if (*piVar2 == 0x13) {
        iVar3 = 0;
        if (param_4 != 0) {
          iVar3 = iVar7;
        }
        if (((param_4 != 0 && iVar7 != 0) && -1 < iVar3) && ((int)(param_1 << 0x17) < 0)) {
          putc(10,param_5);
        }
      }
      else {
        pcVar5 = strerror(*piVar2);
        fprintf(param_5,";; ns_parserr: %s\n",pcVar5);
      }
      goto LAB_00012148;
    }
LAB_00012abc:
    fwrite(";; memory allocation failure\n",1,0x1d,param_5);
  }
  return;
code_r0x00012a8a:
  if (*piVar2 != 0x1c) {
    pcVar5 = strerror(*piVar2);
    fprintf(param_5,";; ns_sprintrr: %s\n",pcVar5);
LAB_00012148:
    free(__s);
    return;
  }
  free(__s);
  if (0x1ffff < (int)DAT_0002c11c) goto LAB_00012abc;
  DAT_0002c11c = DAT_0002c11c + 0x400;
  __s = malloc(DAT_0002c11c);
  if (__s == (char *)0x0) goto LAB_00012abc;
  goto LAB_00012a48;
}
