// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_00012e74
// 地址：0x12e74
// 组件：atrace
// 反编译器：Ghidra 12.2

void FUN_00012e74(char *param_1)

{
  fprintf(stderr,"usage: %s [options] [categories...]\n",param_1);
  fputs("options include:\n  -a appname      enable app-level tracing for a comma separated list of cmdlines; * is a wildcard matching any process\n  -b N            use a trace buffer size of N KB\n  -c              trace into a circular buffer\n  -f filename     use the categories written in a file as space-separated\n                    values in a line\n  -k fname,...    trace the listed kernel functions\n  -n              ignore signals\n  -s N            sleep for N seconds before tracing [default 0]\n  -t N            trace for N seconds [default 5]\n  -z              compress the trace dump\n  --async_start   start circular trace and return immediately\n  --async_dump    dump the current contents of circular trace buffer\n  --async_stop    stop tracing and dump the current contents of circular\n                    trace buffer\n  --stream        stream trace to stdout as it enters the trace buffer\n                    Note: this can take significant CPU time, and is best\n                    used for measuring things that are not affected by\n                    CPU performance, like pagecache usage.\n  --list_categories\n                  list the available tracing categories\n -o filename      write the trace to the specified file instead\n                    of stdout.\n"
        ,stderr);
  return;
}
