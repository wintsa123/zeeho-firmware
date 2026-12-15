// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strlen、strncmp，使用字符串 "maps"，并访问全局量 LAB_0001c508，根据条件分支处理。
// 名称：FUN_0001c4a0
// 地址：0x1c4a0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c4a0(int param_1,int param_2,char *param_3,size_t param_4,int *param_5)

{
  char cVar1;
  size_t __n;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *__s1;
  int local_2c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("maps","libmount/src/optmap.c",0xe6,"mnt_optmap_get_entry");
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nmaps","libmount/src/optmap.c",0xe7,"mnt_optmap_get_entry");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","libmount/src/optmap.c",0xe8,"mnt_optmap_get_entry");
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("namelen","libmount/src/optmap.c",0xe9,"mnt_optmap_get_entry");
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (0 < param_2) {
    piVar4 = (int *)(param_1 + -4);
    local_2c = 0;
    do {
      piVar4 = piVar4 + 1;
      puVar5 = (undefined4 *)*piVar4;
      puVar3 = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        for (; __s1 = (char *)*puVar3, __s1 != (char *)0x0; puVar3 = puVar3 + 3) {
          if ((int)(puVar3[2] << 0x1c) < 0) {
            __n = strlen(__s1);
            if ((__n != 0) && (iVar2 = strncmp(param_3,__s1,__n), iVar2 == 0)) {
LAB_0001c508:
              if (param_5 == (int *)0x0) {
                return puVar5;
              }
              *param_5 = (int)puVar3;
              return puVar5;
            }
          }
          else {
            iVar2 = strncmp(__s1,param_3,param_4);
            if ((iVar2 == 0) &&
               (cVar1 = __s1[param_4], cVar1 == '[' || (cVar1 == '\0' || cVar1 == '=')))
            goto LAB_0001c508;
          }
        }
      }
      local_2c = local_2c + 1;
    } while (param_2 != local_2c);
  }
  return (undefined4 *)0x0;
}
