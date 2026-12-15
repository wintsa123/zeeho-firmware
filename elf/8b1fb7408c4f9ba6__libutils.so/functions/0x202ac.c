// 功能：实现 update：设置、写入或发送数据；调用 android::ProcessCallStack::update、opendir、__errno_location、strerror、__android_log_print，使用字符串 "/proc/self/task"，并访问全局量 LAB_000204b6，根据条件分支处理。
// 名称：update
// 地址：0x202ac
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::update(int) */

void __thiscall android::ProcessCallStack::update(ProcessCallStack *this,int param_1)

{
  DIR *__dirp;
  int *piVar1;
  char *pcVar2;
  __pid_t _Var3;
  uint uVar4;
  FILE *__stream;
  int iVar5;
  int iVar6;
  dirent64 *local_154c;
  int local_1548;
  String8 aSStack_1544 [4];
  dirent64 dStack_1540;
  time_t local_1428 [256];
  undefined1 local_1028 [4];
  int iStack_1024;
  int iStack_1020;
  int iStack_101c;
  int local_1018;
  int iStack_1014;
  int iStack_1010;
  int iStack_100c;
  int local_1008;
  long lStack_1004;
  char *pcStack_1000;

  __dirp = opendir("/proc/self/task");
  if (__dirp == (DIR *)0x0) {
    piVar1 = __errno_location();
    iVar6 = *piVar1;
    pcVar2 = strerror(iVar6);
    __android_log_print(6,"ProcessCallStack",
                        "%s: Failed to update the process\'s call stacks (errno = %d, \'%s\')",
                        "update",iVar6,pcVar2);
  }
  else {
    _Var3 = getpid();
    clear(this);
    local_1428[0] = time((time_t *)0x0);
    localtime_r(local_1428,(tm *)local_1028);
    *(undefined1 (*) [4])(this + 0x14) = local_1028;
    *(int *)(this + 0x18) = iStack_1024;
    *(int *)(this + 0x1c) = iStack_1020;
    *(int *)(this + 0x20) = iStack_101c;
    *(int *)(this + 0x24) = local_1018;
    *(int *)(this + 0x28) = iStack_1014;
    *(int *)(this + 0x2c) = iStack_1010;
    *(int *)(this + 0x30) = iStack_100c;
    *(int *)(this + 0x34) = local_1008;
    *(long *)(this + 0x38) = lStack_1004;
    *(char **)(this + 0x3c) = pcStack_1000;
    while (iVar6 = readdir64_r(__dirp,&dStack_1540,&local_154c), iVar6 == 0) {
      if (local_154c == (dirent64 *)0x0) goto LAB_000204b6;
      local_1548 = -1;
      __isoc99_sscanf(local_154c->d_name,"%d",&local_1548);
      if (-1 < local_1548) {
        memset((ThreadInfo *)local_1428,0,0x17c);
        ThreadInfo::ThreadInfo((ThreadInfo *)local_1428);
        local_1028 = (undefined1  [4])local_1548;
        ThreadInfo::ThreadInfo((ThreadInfo *)&iStack_1024,(ThreadInfo *)local_1428);
        uVar4 = SortedVectorImpl::add((SortedVectorImpl *)this,(tm *)local_1028);
        ThreadInfo::~ThreadInfo((ThreadInfo *)&iStack_1024);
        ThreadInfo::~ThreadInfo((ThreadInfo *)local_1428);
        if ((int)uVar4 < 0) {
          pcVar2 = strerror(-uVar4);
          __android_log_print(6,"ProcessCallStack",
                              "%s: Failed to add new ThreadInfo (errno = %zd, \'%s\')","update",
                              uVar4,pcVar2);
        }
        else {
          iVar6 = VectorImpl::editItemLocation((VectorImpl *)this,uVar4);
          if (local_1548 == _Var3) {
            iVar5 = 2;
          }
          else {
            iVar5 = 0;
          }
          CallStack::update((CallStack *)(iVar6 + 4),iVar5,param_1,local_1548);
          iVar5 = local_1548;
          snprintf((char *)local_1028,0x1000,"/proc/self/task/%d/comm",local_1548);
          __stream = fopen64((char *)local_1028,"r");
          if (__stream == (FILE *)0x0) {
            __android_log_print(6,"ProcessCallStack","%s: Failed to open %s","getThreadName",
                                (tm *)local_1028);
LAB_00020440:
            String8::format((char *)aSStack_1544,"[err-unknown-tid-%d]",iVar5);
          }
          else {
            pcVar2 = fgets((char *)local_1428,0x400,__stream);
            fclose(__stream);
            if (pcVar2 == (char *)0x0) goto LAB_00020440;
            strtok(pcVar2,"\n");
            String8::String8(aSStack_1544,pcVar2);
          }
          String8::setTo((String8 *)(iVar6 + 0x17c),aSStack_1544);
          String8::~String8(aSStack_1544);
        }
      }
    }
    pcVar2 = strerror(iVar6);
    __android_log_print(6,"ProcessCallStack",&DAT_000210fc,"update","/proc/self/task",-iVar6,pcVar2)
    ;
LAB_000204b6:
    closedir(__dirp);
  }
  return;
}
