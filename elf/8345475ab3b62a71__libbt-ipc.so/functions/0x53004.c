// 功能：初始化电话本数据库目录：扫描/创建 PB- 前缀目录，清理无效旧文件并恢复有效路径。
// 名称：phonebook_db_init
// 地址：0x53004
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 phonebook_db_init(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  DIR *__dirp;
  dirent *pdVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined1 auStack_108 [8];
  stat sStack_100;
  int local_a8;
  undefined1 auStack_a4 [128];

  if ((int)((uint)*(byte *)(theAPP._0_4_ + 0xbd) << 0x1a) < 0) {
    memset(&DAT_0015981c,0,0x68);
    pcVar2 = (char *)get_global_config(1);
    iVar3 = access(pcVar2,4);
    if (iVar3 != 0) {
      pcVar2 = (char *)get_global_config(1);
      mkdir(pcVar2,0x1ff);
    }
    pcVar2 = (char *)get_global_config(1);
    iVar3 = access(pcVar2,0);
    if (iVar3 == 0) {
      pcVar2 = (char *)get_global_config(1);
      iVar4 = __xstat(3,pcVar2,&sStack_100);
      if ((-1 < iVar4) && ((sStack_100.st_mode & 0xf000) == 0x4000)) {
        pcVar2 = (char *)get_global_config(1);
        __dirp = opendir(pcVar2);
LAB_0005308e:
        do {
          pdVar5 = readdir(__dirp);
          while( true ) {
            if (pdVar5 == (dirent *)0x0) {
              closedir(__dirp);
              bw_debug(0,"phonebook_db_init success");
              return 0;
            }
            if (pdVar5->d_name[0] == '.') {
              if (pdVar5->d_name[1] == '\0') goto LAB_0005308e;
              cVar1 = pdVar5->d_name[0];
            }
            else {
              cVar1 = pdVar5->d_name[0];
            }
            if (((cVar1 != '.') || (pdVar5->d_name[1] != '.')) || (pdVar5->d_name[2] != '\0'))
            break;
            pdVar5 = readdir(__dirp);
          }
          sVar6 = strlen(pdVar5->d_name);
          if (((sVar6 == 0xf) && (cVar1 == 'P')) &&
             ((pdVar5->d_name[1] == 'B' &&
              ((pdVar5->d_name[2] == '-' &&
               (iVar4 = str2hex(auStack_108,pdVar5->d_name + 3,0xc), iVar4 != 0)))))) {
            uVar7 = bd_addr_to_str(auStack_108);
            bw_debug(0,"pbdb_valid_addr %s",uVar7);
            iVar4 = app_check_paired_device_of_addr(auStack_108,0);
            if (iVar4 == 0) {
              local_a8 = iVar3;
              memset(auStack_a4,0,0x7c);
              pcVar2 = (char *)get_global_config(1);
              strcpy((char *)&local_a8,pcVar2);
              sVar6 = strlen((char *)&local_a8);
              builtin_strncpy((char *)((int)&local_a8 + sVar6),"PB-",4);
              pcVar2 = (char *)bd_addr_to_str(auStack_108);
              strcat((char *)&local_a8,pcVar2);
              remove_path(&local_a8,1);
            }
          }
        } while( true );
      }
    }
  }
  return 0xffffffff;
}
